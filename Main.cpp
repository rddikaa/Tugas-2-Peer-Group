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
string dapatkanPilihanKomputer(int angkaAcak) {
    // Kita gunakan modulo 3 untuk mendapatkan 3 kemungkinan hasil (0, 1, atau 2)
    int pilihanComp = angkaAcak % 3;
    if (pilihanComp == 0) {
        return "gajah";
    } else if (pilihanComp == 1) {
        return "orang";
    } else {
        return "semut";
    }
}


string tentukanHasil(string p, string comp) {
    if (p == comp) {
        return "SERI!";
    }
    if (p == "gajah") {
        return (comp == "orang") ? "MENANG!" : "KALAH!";
    }
    if (p == "orang") {
        return (comp == "gajah") ? "KALAH!" : "MENANG!";
    }
    if (p == "semut") {
        return (comp == "orang") ? "KALAH!" : "MENANG!";
    }
    return "memasukkan pilihan yang salah!";
}



// BAGIAN 3: FUNGSI UTAMA
int main() {
    
    cout << "Hello World" << endl;
   


    return 0;
}
