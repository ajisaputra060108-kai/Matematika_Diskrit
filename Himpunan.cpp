#include <iostream>
#include <set>
#include "Header.h"
using namespace std;

void himpunan(int a1[], int b1[], int sizeA, int sizeB){
    // GABUNGAN
    set<int> hasil;
    cout << "[1] GABUNGAN\t\tA U B = { "; 
    for (int i=0; i < sizeA; i++) hasil.insert(a1[i]);
    for (int j=0; j < sizeB; j++) hasil.insert(b1[j]);

    for (int x : hasil) cout << x << " ";
    cout << "}";

    // IRISAN
    bool adairisan = false;
    cout << "\n[2] IRISAN\t\tA n B = { ";
    set<int> irisan;
    for (int i=0; i < sizeA; i++){
        for (int j=0; j < sizeB; j++){
            if (a1[i] == b1[j]){
                irisan.insert(a1[i]);
                adairisan = true;
                break;
            } 
        }
    }
    for (int x : irisan) cout << x << " ";
    if (!adairisan){
        cout << "Saling Lepas";
    }
     cout << "}";

    // SELISIH A-B
    cout << "\n[3] SELISIH\t\tA - B = { ";
    set<int> himb;
    for (int j=0; j < sizeB; j++) himb.insert(b1[j]);

    set<int> selisihA;
    for (int i=0; i < sizeA; i++){
        if (himb.count(a1[i]) == 0){
            selisihA.insert(a1[i]);
        }
    }

    for (int y : selisihA) cout << y << " ";
    cout << "}";

    // SELISIH B-A
    cout << "\n[4] SELISIH\t\tB - A = { ";
    set<int> hima;
    for (int i=0; i < sizeA; i++) hima.insert(a1[i]);

    set<int> selisihB;
    for (int j=0; j < sizeB; j++){
        if (hima.count(b1[j]) == 0){
            selisihB.insert(b1[j]);
        }
    }

    for (int z : selisihB) cout << z << " ";
    cout << "}";

    //BEDA SETANGKUP
    cout << "\n[5] BEDA SETANGKUP\tA + B = { ";
    set<int> setangkup;
    for (int x : selisihA) setangkup.insert(x);
    for (int y : selisihB) setangkup.insert(y);
    for (int z : setangkup) cout << z << " ";
    cout << "}";
}

void mainhimpunan() {
    int a, b;
    char pilih;

    cout << "===========================================" << endl;
    cout << "==== SELAMAT DATANG DI MATERI HIMPUNAN ====" << endl;
    cout << "===========================================\n" << endl;

    do {
        // INPUT JUMLAH ANGGOTA ========================================================
        cout << "==== INPUT ANGGOTA HIMPUNAN ====" << endl;
        cout << "SILAHKAN MASUKKAN JUMLAH ANGGOTA" << endl;
        cout << "Jumlah anggota himpunan A (Jika sudah klik enter) : ";
        cin >> a;
        cout << "Jumlah anggota himpunan B (Jika sudah klik enter) : ";
        cin >> b;
        cout << "===========================================" << endl;

        // WADAH ANGGOTA HIMPUNAN ========================================================
        int HimpunanA[a];
        int HimpunanB[b];
        int sizeA = sizeof(HimpunanA) / sizeof(HimpunanA[0]);
        int sizeB = sizeof(HimpunanB) / sizeof(HimpunanB[0]);

        // ISI ANGGOTA HIMPUNAN A ========================================================
        cout << "== PENGISIAN ANGGOTA HIMPUNAN A ==" << endl;
        cout << "(Klik enter jika sudah mengisi)" << endl;
        for (int i=0; i < a; i++){
            cout << "Anggota ke-" << i+1 << " : ";
            cin>>HimpunanA[i];
        }

        // ISI ANGGOTA HIMPUNAN B ========================================================
        cout << endl;
        cout << "== PENGISIAN ANGGOTA HIMPUNAN B ==" << endl;
        for (int j=0; j < b; j++){
            cout << "Anggota ke-" << j+1 << " : ";
            cin>>HimpunanB[j];
        }

        cout << "\n=========== OPERASI HIMPUANAN ===========" << endl;
        cout << "NOTE!! Jika dalam satu anggota himmpunan memiliki angka yang sama\nmaka akan terhitung satu\n" << endl;
        cout << "HIMPUNAN A = { ";
        for (int i=0; i < a; i++) cout << HimpunanA[i] << ' ';
        cout << "}";
        cout << endl;

        cout << "HIMPUNAN B = { ";
        for (int i=0; i < b; i++) cout << HimpunanB[i] << ' ';
        cout << "}";
        cout << "\n" << endl;

        himpunan(HimpunanA, HimpunanB, sizeA, sizeB);

        while (true) {
            cout << "\n=========================================" << endl;
            cout << "[>] INGIN GANTI MATERI? (Y/n, lalu enter)  : ";
            cin >> pilih;
            cout << "=========================================" << endl;
            if (pilih == 'Y' || pilih == 'y'){
                cout << "=== Keluar Dari Materi Himpunan ===\n" << endl;
                break;
            } else if (pilih == 'N' || pilih == 'n'){
                break;
            } else {
                cout << "TOLONG MASUKKAN OPSI YANG BENAR!!\n" << endl;
            }
        }
    } while (pilih != 'Y' && pilih != 'y');
}
