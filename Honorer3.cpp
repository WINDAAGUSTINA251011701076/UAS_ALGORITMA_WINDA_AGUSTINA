#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Pegawai {
    string nama;
    int jam;
    int gajiPokok;
    int lembur;
    int bonus;
    int potongan;
    int total;
};

class Penggajian {
public:
    void hitung(Pegawai &p) {
        p.gajiPokok = p.jam * 8000;
        p.lembur = (p.jam > 8) ? (p.jam - 8) * 2000 : 0;
        p.bonus = (p.jam >= 40) ? 20000 : 0;
        p.potongan = (p.jam < 30) ? 10000 : 0;
        p.total = p.gajiPokok + p.lembur + p.bonus - p.potongan;
    }
};

int main() {
    vector<Pegawai> data;
    Penggajian pg;
    int menu;

    cout << "NAMA : WINDA AGUSTINA\nNIM  : 251011700769\n";

    while (true) {
        cout << "\n===== SISTEM PENGGAJIAN PT.MERDEKA SELALU =====\n";
        cout << "1. Input Data Pegawai\n";
        cout << "2. Tampilkan Rekap Gaji\n";
        cout << "3. Keluar\n";
        cout << "Pilih Menu: ";
        cin >> menu;
        cin.ignore();

        if (menu == 3) break;

        if (menu == 1) {
            int n;
            cout << "Jumlah Pegawai: ";
            cin >> n;
            cin.ignore();
            data.clear();

            for (int i = 0; i < n; i++) {
                Pegawai p;
                cout << "\nPegawai ke-" << i+1 << endl;
                cout << "Nama        : ";
                getline(cin, p.nama);
                cout << "Total Jam   : ";
                cin >> p.jam;
                cin.ignore();

                pg.hitung(p);
                data.push_back(p);
            }
        }

        else if (menu == 2 && !data.empty()) {
            cout << "\n=====================================================================\n";
            cout << left << setw(15) << "Nama"
                 << setw(8)  << "Jam"
                 << setw(12) << "Pokok"
                 << setw(10) << "Lembur"
                 << setw(10) << "Bonus"
                 << setw(12) << "Potongan"
                 << setw(12) << "Total" << endl;
            cout << "=====================================================================\n";

            int grandTotal = 0;
            for (auto &p : data) {
                cout << left << setw(15) << p.nama
                     << setw(8)  << p.jam
                     << setw(12) << p.gajiPokok
                     << setw(10) << p.lembur
                     << setw(10) << p.bonus
                     << setw(12) << p.potongan
                     << setw(12) << p.total << endl;
                grandTotal += p.total;
            }

            cout << "=====================================================================\n";
            cout << "TOTAL GAJI PERUSAHAAN : Rp " << grandTotal << endl;
        }
    }

    return 0;
}
