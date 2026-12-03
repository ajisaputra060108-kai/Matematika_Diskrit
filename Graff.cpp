#include <iostream>
#include <string>
#include <iomanip>
#include "Header.h"
using namespace std;

const int MAX = 100;
string daerah[MAX];
int jarak[MAX][MAX];
int jumlahdaerah = 0;

void inisialisasi(){
    for (int i=0; i < jumlahdaerah; i++){
        for (int j=0; j < jumlahdaerah; j++){
            jarak[i][j] = 0;
        }
    }
    daerah[0] = "Gudang";
    jumlahdaerah = 1;
}

int caridaerah(string nama){
    for (int i=0; i < jumlahdaerah; i++){
        if (daerah[i] == nama) return i;
    } 
    return -1;
}

void tambahdaerah(){
    string nama;
    cin.ignore();
    while (true) {
        cout << "Masukkan Nama Daerah (Lalu enter)\t: ";
        getline(cin, nama);

        if (caridaerah(nama) != -1){
            cout << "Nama daerah sudah berada di dalam daftar\n" << endl;
        } else{
            daerah[jumlahdaerah] = nama;
            cout << "Daerah \"" << nama << "\" Berhasil ditambahkan" << endl;
            jumlahdaerah++;
            break;
        }
    }
}

void tambahjalan(){
    if (jumlahdaerah < 2){
        cout << "Daerah yang terdaftar minimal 2" << endl;
        return;
    }

    cout << "Daftar daerah" << endl;
    for (int i=0; i < jumlahdaerah; i++){
        cout << i+1 << ". " << daerah[i] << endl;
    }

    string asal, tujuan;
    int km;

    cout << "Daerah asal (Lalu enter)\t: ";
    cin.ignore();
    getline(cin, asal);
    cout << "Daerah Tujuan (Lalu enter)\t: ";
    getline(cin, tujuan);
    cout << "Jarak tujuan (km) (Lalu enter)\t: ";
    cin >> km;

    int a = caridaerah(asal);
    int b = caridaerah(tujuan);

    if (a == -1 || b == -1){
        cout << "Salah satu daerah belum terdaftar" << endl;
    } else if (a == b){
        cout << "Nama Daerah asal dan tujuan tidak boleh sama!" << endl;
    } else{
        jarak[a][b] = km;
        jarak[b][a] = km;
        cout << "Jarak " << asal << " dengan " << tujuan << " berhasil ditambahkan" << endl;
    }
}

void matriks(){
    if (jumlahdaerah == 0){
        cout << "Tidak ada daerah yang terdaftar" << endl;
        return;
    }

    int lebar = 15;
    cout << setw(lebar) << " ";
    for (int i=0; i < jumlahdaerah; i++){
        cout << left;
        cout << setw(lebar) << daerah[i];
    }
    
    cout << endl;
    for (int i=0; i < jumlahdaerah; i++){
        cout << left;
        cout << setw(lebar) << daerah[i];
        for (int j=0; j < jumlahdaerah; j++){
            cout << left;
            cout << setw(lebar) << jarak[i][j];
        }
        cout << endl;
    }
}

void rutependek(){
    if (jumlahdaerah < 2){
        cout << "Daerah yang terdaftar minimal 2" << endl;
        return;
    }

    // MINDAHIN ARRAY JARAK ====================
    int banyak = 0;
    int jarakurut[MAX];
    string daerahurut[MAX];
    for (int i=1; i < jumlahdaerah; i++){
        if (jarak[0][i] > 0){
            jarakurut[banyak] = jarak[0][i];
            daerahurut[banyak] = daerah[i];
            banyak++;
        }
    }

    // MENGURUTKAN DAERAH YANG PALING DEKAT DENGAN GUDANG =====================================
    int wadah;
    string wadahnama;
    for (int i=0; i < banyak - 1; i++){
        for (int j=0; j < banyak - 1; j++){
            if (jarakurut[j] > jarakurut[j+1]){
                // URUTIN JARAK ========================================
                wadah = jarakurut[j];
                jarakurut[j] = jarakurut[j+1];
                jarakurut[j+1] = wadah;

                // URUTIN NAMA DAERAH ===============================================
                wadahnama = daerahurut[j];
                daerahurut[j] = daerahurut[j+1];
                daerahurut[j+1] = wadahnama;
            }
        }
    }
    cout << "\n[>] Berikut adalah urutan daerah terdekat dari Gudang :" << endl;
    for (int i=0; i < banyak; i++){
        cout << i+1  << ". " << setw(15) << daerahurut[i] << "= " << jarakurut[i] << " km" << endl;
    }
    cout << endl;
}

void bobotkecil(){
    if (jumlahdaerah < 2){
        cout << "Daerah yang terdaftar minimal 2" << endl;
        return;
    }

    int kecil = 1000000;
    string daerah1, daerah2;
    for (int i=0; i < jumlahdaerah; i++){
        for (int j=0; j < jumlahdaerah; j++){
            if (jarak[i][j] > 0 && jarak[i][j] < kecil){
                kecil = jarak[i][j];
                daerah1 = daerah[i];
                daerah2 = daerah[j];
            }
        }
    }

    cout << "\nBobot (jarak) terkecil = " << kecil << " km " << endl;
    cout << "Menghubungkan daerah " << daerah1 << " dengan daerah " << daerah2 << endl;
}

void reset(){
    for (int i=0; i < jumlahdaerah; i++){
        daerah[i] = "";
        for (int j=0; j < jumlahdaerah; j++){
            jarak[i][j] = 0;
        }
    }
    daerah[0] = "Gudang";
    jumlahdaerah = 1;
}


void menugraff(){
    inisialisasi();
    int user;

    cout << "\n===========================================" << endl;
    cout << "===== SELAMAT DATANG DI MATERI GRAFF ======" << endl;
    cout << "===========================================\n" << endl;

    cout << "\n=== STUDI KASUS GRAFF : MEMBANTU KANG KURIR PAKET ===" << endl;
    cout << "\nTerdapat seorang kurir paket yang masih kebingungan\nuntuk mencari daerah terdekat dari gudang dan daerah\nyang saling berdekat-dekatan guna efisiensi pengiriman\npaket (Agar hemat bensin dan waktu). Program Graff ini\ndapat membantu kang kurir untuk mencari jarak terdekat" << endl;
        

    do{
        cout << "\n===== SILAHKAN PILIH MENU ====" << endl;
        cout << "[1] Tambah Daerah (Simpul)" << endl;
        cout << "[2] Tambah Jalan (Sisi)" << endl;
        cout << "[3] Tampilkan Graff (Matriks)" << endl;
        cout << "[4] Jarak Terdekat Dari Gudang" << endl;
        cout << "[5] Bobot Terkecil" << endl;
        cout << "[0] Keluar" << endl;
        cout << "==============================" << endl;
        cout << "[>] Silahkan pilih lalu enter : ";
        cin >> user;
        cout << "==============================\n" << endl;

        switch (user){
            case 1: tambahdaerah(); break;
            case 2: tambahjalan(); break;
            case 3: matriks(); break;
            case 4: rutependek(); break;
            case 5: bobotkecil(); break;
            case 0: 
                reset();
                cout << "Selamat tinggal\n";
                break;
            default: cout << "Pilihan tidak valid!" << endl; 
        }
    } while (user != 0);
}