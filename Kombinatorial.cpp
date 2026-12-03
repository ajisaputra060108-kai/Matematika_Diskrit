#include <iostream>
#include "Header.h"
using namespace std;

unsigned long long faktorial(int n){
    unsigned long long hasil = 1;
    for (int i=1; i <= n; i++){
        hasil = hasil * i;
    }
    return hasil;
}

unsigned long long permutasi (int n, int r){
    return faktorial(n) / faktorial(n-r);
}

unsigned long long kombinasi (int n, int r){
    return faktorial(n) / (faktorial(n-r) * faktorial(r));
}

bool validasi(int n, int r){
    if (n < 0 || r < 0) {
        return false;
    } else if ( r > n) {
        return false;
    } else if ( n > 20) {
        return false;
    } else {
        return true;
    }
}

void mainkombinatorial(){
    int n, r, user;

    cout << "\n==================================================" << endl;
    cout << "===== SELAMAT DATANG DI MATERI KOMBINATORIAL =====" << endl;
    cout << "==================================================\n" << endl;

    do {
        cout << "\n======== KALKULATOR KOMBINATORIAL ========" << endl;
        cout << "[1] FAKTORIAL" << endl;
        cout << "[2] KOMBINASI" << endl;
        cout << "[3] PERMUTASI" << endl;
        cout << "[4] STUDI KASUS" << endl;
        cout << "[0] KELUAR" << endl;
        cout << "==========================================" << endl;
        cout << "[>] Masukkan pilihan anda (Lalu enter) : ";
        cin >> user;
        cout << "==========================================" << endl;

        if (cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            user = -1;
        }

        switch (user){
            case 1: 
                cout << "====== FAKTORIAL ======" << endl;
                cout << "Masukkan angka lalu enter : ";
                cin >> n;

                if (n < 0 || n > 20){
                    cout << "Input tidak valid, Harus n >= 0 & n <= 20" << endl;
                } else {
                    cout << "Hasil dari " << n << "! = " << faktorial(n) << endl;
                }
                break;

            case 2: 
                cout << "=== KOMBINASI ===" << endl;
                cout << "Jumlah seluruh objek (Lalu enter) : ";
                cin >> n;
                cout << "Jumlah objek yang ingin di ambil (Lalu enter) : ";
                cin >> r;

                if (!validasi(n, r)){
                    cout << "Input tidak valid, syaratnya 0 <= r <= n, dan n <= 20" << endl;
                } else {
                    cout << "Hasil C(" << n << "," << r << ") = " << kombinasi(n, r) << endl; 
                }
                break;

            case 3: 
                 cout << "=== PERMUTASI ===" << endl;
                cout << "Jumlah seluruh objek (Lalu enter) : ";
                cin >> n;
                cout << "Jumlah objek yang ingin di ambil (Lalu enter) : ";
                cin >> r;

                if (!validasi(n, r)){
                    cout << "Input tidak valid, syaratnya 0 <= r <= n, dan n <= 20" << endl;
                } else {
                    cout << "Hasil P(" << n << "," << r << ") = " << permutasi(n, r) << endl; 
                }
                break;
            
            case 4:
                cout << "\n=== STUDI KASUS : PEMILIHAN PANITIA ===" << endl;
                cout << "[>] Jumlah anggota organisasi (Lalu enter) : ";
                cin >> n;
                cout << "[>] Jumlah posisi/panitia (Lalu enter) : ";
                cin >> r;

                if (!validasi(n, r)){
                    cout << "Input tidak valid, syaratnya 0 <= r <= n, dan n <= 20" << endl;
                } else {
                    cout << "\nJika " << n << " orang dipilih dari " << r << " anggota tanpa jabatan\nMaka ada " << kombinasi(n, r) << " cara pemilihan" << endl;
                    cout << "[->]Menggunakan Kombinasi, C(" << n << "," << r << ") = " << kombinasi(n, r) << endl;
                    cout << endl;
                    cout << "Jika " << n << " orang terpilih tadi memiliki jabatan (ex: ketua, wakil, sekretaris, dll.),\nMaka ada " << permutasi(n, r) << " cara pemilihan." << endl;
                    cout << "[->]Menggunakan Permutasi, P(" << n << "," << r << ") = " << permutasi(n, r) << endl;
                    cout << endl;
                }

                break;

            case 0: cout << "Sayonara\n" << endl; break;
            default: cout << "Gada pilihan itu banh" << endl; break;
        }
    }while (user != 0);
    
}