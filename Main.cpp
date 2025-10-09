#include <iostream>
#include <string> 

using namespace std;


// BAGIAN 1: FUNGSI TAMPILAN USER
string dapatkanPilihanPengguna() {
    cout << "\npilih : gajah, semut, orang\n";
    string p;
    cin >> p;
    return p;
}

int dapatkanAngkaUntukKomputer() {
    cout << "Masukkan angka bebas (1-99) untuk komputer: ";
    int angkaAcak;
    cin >> angkaAcak;
    return angkaAcak;
}

void tampilkanHasil(string p, string comp, string hasil) {
    cout << "Kamu memilih : " << p << " dan Komputer memilih : " << comp << "\n"
         << "Maka hasilnya : Kamu " << hasil << "\n";
}

bool tanyaLagi() {
    cout << "lagi? (y/n): ";
    char mainLagi;
    cin >> mainLagi;
    return (mainLagi == 'y' || mainLagi == 'Y');
}


// BAGIAN 2: FUNGSI LOGIKA INTI 




// BAGIAN 3: FUNGSI UTAMA
int main() {
    
    cout << "Hello World" << endl;
   


    return 0;
}
