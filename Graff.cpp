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
}

int caridaerah(string nama){
    for (int i=0; i < jumlahdaerah; i++){
        if (daerah[i] == nama) return i;
    } 
    return -1;
}

void tambahdaerah(){
    string nama;
    while (true) {
        cout << "Masukkan Nama Daerah\t: ";
        cin.ignore();
        getline(cin, nama);

        if (caridaerah(nama) != -1){
            cout << "Nama daerah sudah berada di dalam daftar\n" << endl;
        } else{
            daerah[jumlahdaerah] = nama;
            cout << "Daerah " << nama << " Berhasil ditambahkan\n" << endl;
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

    cout << "Daerah asal\t: ";
    cin.ignore();
    getline(cin, asal);
    cout << "Daerah Tujuan\t: ";
    getline(cin, tujuan);
    cout << "Jarak tujuan (km)\t: ";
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
        cout << "Jarak " << asal << " dengan " << tujuan << " berhasil ditambahkan\n" << endl;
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

void reset(){
    for (int i=0; i < jumlahdaerah; i++){
        daerah[i] = "";
        for (int j=0; j < jumlahdaerah; j++){
            jarak[i][j] = 0;
        }
    }
    jumlahdaerah = 0;
}


void menugraff(){
    inisialisasi();
    int user;

    do{
        cout << "\n=== SILAHKAN PILIH MENU ===" << endl;
        cout << "[1] Tambah Daerah" << endl;
        cout << "[2] Tambah Jalan" << endl;
        cout << "[3] Tampilkan Matriks" << endl;
        cout << "[0] Keluar" << endl;
        cout << "==========================" << endl;
        cout << "[>] Silahkan pilih     : ";
        cin >> user;
        cout << "==========================\n" << endl;

        switch (user){
            case 1: tambahdaerah(); break;
            case 2: tambahjalan(); break;
            case 3: matriks(); break;;
            case 0: 
                reset();
                cout << "Selamat tinggal\n";
                break;
            default: cout << "Pilihan tidak valid!" << endl; 
        }
    } while (user != 0);
}