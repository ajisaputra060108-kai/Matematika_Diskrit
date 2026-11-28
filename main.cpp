#include <iostream>
#include <iomanip>
#include <string>
#include <set>
#include "Header.h"
using namespace std;

char logic(bool x){
    return x ? 'T' : 'F'; 
}

int main(){
    char user;

    do {
        cout << "==============================" << endl;
        cout << "===== MATEMATIKA DISKRIT =====" << endl;
        cout << "==============================\n" << endl;
    

        cout << "===[Silahkan Pilih Materi]====" << endl;
        cout << "[1] LOGIKA                  ||" << endl;
        cout << "[2] HIMPUNAN                ||" << endl;
        cout << "[3] KOMBINATORIAL           ||" << endl;
        cout << "[4] GRAFF                   ||" << endl;
        cout << "[X] KELUAR                  ||" << endl;
        cout << "==============================" << endl;
        cout << "|>|PILIHAN                : ";
        cin >>user;
        cout << "==============================" << endl;
        cout << endl;

        switch (user){
            
            // LOGIKA ===========================================================================================
            case '1':{
                // DEKLARASI VARIABEL-VARIABEL YANG INGIN DI GUNAKAN
                bool T = true, F = false;
                int preposisi;
                char jawab;
                
                do {
                    cout << "=========================================" << endl;
                    cout << "==== SELAMAT DATANG DI MATERI LOGIKA ====" << endl;
                    cout << "=========================================" << endl;
                    cout << "Ket : T = True\t F = False" << endl;
                    cout << "-----------------------------------------" << endl;
                    cout << "Operator :" << endl;
                    cout << "^\t= AND" << endl;
                    cout << "v\t= OR" << endl;
                    cout << "XOR\t= Atau tapi bukan keudanya" << endl;
                    cout << "~\t= not" << endl;
                    cout << "=========================================" << endl;
                    cout << "Masukkan jumlah preposisi (2/3) : ";
                    cin >> preposisi;
                    cout << "=========================================\n" << endl;


                    switch (preposisi){
                        // CONTOH TABEL LOGIKA JIKA JUMLAH PREPOSISI 2 =============================
                        case 2:{ 
                            bool P[4] = {T,T,F,F};
                            bool Q[4] = {T,F,T,F};

                            cout << string(45, '=') << endl;
                            cout << left;
                            cout << setw(2) << "|" << setw(2) << "P"
                                << setw(2) << "|" << setw(2) << "Q" 
                                << setw(2) << "|" << setw(6) << "P ^ Q" 
                                << setw(2) << "|" << setw(6) << "P v Q" 
                                << setw(2) << "|" << setw(8) << "P XOR Q" 
                                << setw(2) << "|" << setw(3) << "~P"
                                << setw(2) << "|" << setw(3) << "~Q" << setw(2) << "|" << endl;
                            cout << string(45, '=') << endl;


                            for (int i=0; i<4; i++){ // ISI TABEL LOGIKA PREPOSISI 2 ==================================
                                cout << left;
                                cout << setw(2) << "|" << setw(2) << logic(P[i])
                                    << setw(2) << "|" << setw(2) << logic(Q[i]) 
                                    << setw(2) << "|   " << setw(4) << logic(P[i] && Q[i])
                                    << setw(2) << "|   " << setw(4) << logic(P[i] || Q[i])
                                    << setw(2) << "|    " << setw(5) << logic(P[i] ^ Q[i])
                                    << setw(2) << "|" << setw(3) << logic(!P[i])
                                    << setw(2) << "|" << setw(3) << logic(!Q[i]) << setw(2) << "|" << endl;

                            }
                            cout << string(45, '-') << endl;
                            break;
                        } 

                        case 3:{
                            // CONTOH TABEL LOGIKA JIKA JUMLAH PREPOSISI 3 =======================================
                            bool P[8] = {T,T,T,T,F,F,F,F};
                            bool Q[8] = {T,T,F,F,T,T,F,F};
                            bool R[8] = {T,F,T,F,T,F,T,F};

                            cout << string(68, '=') << endl;
                            cout << left;
                            cout << setw(2) << "|" << setw(3) << "P"
                                << setw(2) << "|" << setw(3) << "Q"
                                << setw(2) << "|" << setw(3) << "R"  
                                << setw(2) << "|" << setw(6) << "P ^ Q" 
                                << setw(2) << "|" << setw(12) << "(P ^ Q) v R" 
                                << setw(2) << "|" << setw(13) << "(P ^ Q) -> R" 
                                << setw(2) << "|" << setw(13) << "P <=> (Q ^ R)" << "|" << endl;
                            cout << string(68, '=') << endl;

                            for (int i=0; i<8; i++){
                                cout << left;
                                cout << setw(2) << "|" << setw(3) << logic(P[i])
                                    << setw(2) << "|" << setw(3) << logic(Q[i])
                                    << setw(2) << "|" << setw(3) << logic(R[i]) 
                                    << setw(2) << "|   " << setw(4) << logic(P[i] && Q[i]) 
                                    << setw(2) << "|      " << setw(7) << logic ((P[i] && Q[i]) || R[i])
                                    << setw(2) << "|      " << setw(8) << logic(!(P[i] && Q[i]) || R[i]) 
                                    << setw(2) << "|      " << setw(8) << logic(P[i] == (Q[i] && R[i])) << "|" << endl;
                             }
                             cout << string(68, '-') << endl;
                             break;
                    
                        } default:
                            cout << "Tolong hanya memilih opsi yang ada" << endl;
                            break;
                    }

                    cout << "Ingin ganti materi? [Y/n] : "; // OPSI INGIN KELUAR =============================================
                    cin >> jawab;
                } while (jawab != 'Y' && jawab != 'y');
                break;

            }

            // HIMPUNAN ==============================================================================================
            case '2':{ 
                
                mainhimpunan();
                break;
            }

            case '3':{
                cout << "==================================================" << endl;
                cout << "===== SELAMAT DATANG DI MATERI KOMBINATORIAL =====" << endl;
                cout << "==================================================" << endl;

                mainkombinatorial();

                break;
            }

            case '4':{
                cout << "===========================================" << endl;
                cout << "===== SELAMAT DATANG DI MATERI GRAFF ======" << endl;
                cout << "===========================================" << endl;
                menugraff();
                break;
            }
             
            
            default:{
                cout << "hahaha"<< endl;
            }
        }
    } while (user != 'X' && user != 'x');

    return 0;
}