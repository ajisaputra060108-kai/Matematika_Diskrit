#include <iostream>
#include "Header.h"
using namespace std;

int main(){
    char user;

    do {
        cout << "\n==============================" << endl;
        cout << "===== MATEMATIKA DISKRIT =====" << endl;
        cout << "==============================\n" << endl;
    

        cout << "===[Silahkan Pilih Materi]====" << endl;
        cout << "[1] LOGIKA                  ||" << endl;
        cout << "[2] HIMPUNAN                ||" << endl;
        cout << "[3] KOMBINATORIAL           ||" << endl;
        cout << "[4] GRAFF                   ||" << endl;
        cout << "[X] KELUAR                  ||" << endl;
        cout << "==============================" << endl;
        cout << "|>|PILIH LALU ENTER        : ";
        cin >>user;
        cout << "==============================" << endl;
        cout << endl;

        switch (user){
            case '1': mainlogika(); break;
            case '2': mainhimpunan(); break;
            case '3': mainkombinatorial(); break;
            case '4': menugraff(); break;
            case 'X':
            case 'x': cout << "Terima kasih dan sampai jumpa :)\n" << endl; break;
            default: cout << "Pilihan tidak valid!!\n"<< endl;
        }
    } while (user != 'X' && user != 'x');

    return 0;
}