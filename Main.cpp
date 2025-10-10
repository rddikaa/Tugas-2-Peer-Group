#include <iostream>
#include <string>  // string secara teknis adalah bagian dari standard library, tapi sangat esensial dan diizinkan bersama iostream.

// Menggunakan namespace std agar tidak perlu menulis std:: berulang kali
using namespace std;


// =================================================================
// BAGIAN 1: FUNGSI ANTARMUKA PENGGUNA (UI/UX)
// Tanggung jawab: Menampilkan pesan, meminta input, dan menampilkan hasil.
// =================================================================


/**
 * @brief Menampilkan menu dan meminta pilihan dari pengguna.
 * * @return string Pilihan pengguna.
 */
string dapatkanPilihanPengguna() {
    cout << "\npilih : gajah, semut, orang\n";
    string p;
    cin >> p;
    return p;
}

/**
 * @brief Meminta pengguna memasukkan angka untuk "mengacak" pilihan komputer.
 * * @return int Angka yang dimasukkan pengguna.
 */
int dapatkanAngkaUntukKomputer() {
    cout << "Masukkan angka bebas (1-99) untuk komputer: ";
    int angkaAcak;
    cin >> angkaAcak;
    return angkaAcak;
}

/**
 * @brief Menampilkan hasil dari satu ronde permainan.
 * * @param p Pilihan pengguna.
 * @param comp Pilihan komputer.
 * @param hasil Hasil dari ronde tersebut.
 */
void tampilkanHasil(string p, string comp, string hasil) {
    cout << "Kamu memilih : " << p << " dan Komputer memilih : " << comp << "\n"
         << "Maka hasilnya : Kamu " << hasil << "\n";
}

/**
 * @brief Menanyakan kepada pengguna apakah mereka ingin bermain lagi.
 * * @return bool True jika pengguna ingin main lagi, false jika tidak.
 */
bool tanyaLagi() {
    cout << "lagi? (y/n): ";
    char mainLagi;
    cin >> mainLagi;
    return (mainLagi == 'y' || mainLagi == 'Y');
}


// =================================================================
// BAGIAN 2: FUNGSI LOGIKA INTI PERMAINAN
// Tanggung jawab: "Otak" permainan, menentukan pilihan komputer dan pemenang.
// =================================================================

/**
 * @brief Menentukan pilihan komputer berdasarkan angka yang diberikan.
 * * @param angkaAcak Angka dari pengguna untuk dijadikan dasar pilihan.
 * @return string Pilihan komputer ("gajah", "semut", atau "orang").
 */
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

/**
 * @brief Menentukan pemenang berdasarkan aturan permainan.
 * * @param p Pilihan pengguna.
 * @param comp Pilihan komputer.
 * @return string Hasil permainan.
 */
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



// =================================================================
// BAGIAN 3: FUNGSI UTAMA & ALUR PROGRAM
// Tanggung jawab: Mengatur alur utama permainan dengan memanggil fungsi lain.
// =================================================================
int main() {
    bool tanya; // Tidak perlu diinisialisasi true, karena do-while akan jalan minimal sekali.
    do {
        // --- Panggil fungsi dari Bagian 1 ---
        string p = dapatkanPilihanPengguna();
        int angkaAcak = dapatkanAngkaUntukKomputer();

        // --- Panggil fungsi dari Bagian 2 ---
        string comp = dapatkanPilihanKomputer(angkaAcak);
        string hasil = tentukanHasil(p, comp);

        // --- Panggil fungsi dari Bagian 1 lagi ---
        tampilkanHasil(p, comp, hasil);
        tanya = tanyaLagi();
    } while (tanya); // Kondisi loop diperiksa di akhir

    // --- Pesan penutup ---
    cout << "\nterimakasih sudah bermain.\n";

    return 0;
}
