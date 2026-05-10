#include <iostream>
#include <string>
using namespace std;


class AriaBubbleSort {
private:
    int AriaArr[20];
    int AriaArr2[20];
    int AriaN;
    string AriaNPM;

    // Fungsi untuk menukar dua elemen
    void Ariatukar(int AriaA, int AriaB) {
        int AriaT;
        AriaT           = AriaArr[AriaB];
        AriaArr[AriaB]  = AriaArr[AriaA];
        AriaArr[AriaA]  = AriaT;
    }

public:
    // Constructor
    AriaBubbleSort() {
        AriaN   = 0;
    }

    // Fungsi input data dari user
    void AriaInputData() {
        cout << "Masukkan jumlah data = ";
        cin >> AriaN;
        cout << "------------------------------------------" << endl;
        for (int AriaI = 0; AriaI < AriaN; AriaI++) {
            cout << "Masukkan data ke-" << (AriaI + 1) << " = ";
            cin >> AriaArr[AriaI];
            AriaArr2[AriaI] = AriaArr[AriaI];
        }
        cout << endl;
    }

    // Fungsi menampilkan array
    void AriaTampilData() {
        for (int AriaI = 0; AriaI < AriaN; AriaI++) {
            cout << AriaArr[AriaI];
            if (AriaI < AriaN - 1) cout << " | ";
        }
        cout << endl;
    }

    // Fungsi bubble sort ascending + tampilkan tiap langkah
    void AriaProsesSorting() {
        cout << "Proses Bubble Sort (Ascending)....." << endl;
        cout << "------------------------------------------" << endl;
        cout << "Data awal   : ";
        AriaTampilData();
        cout << "------------------------------------------" << endl;

        for (int AriaI = 1; AriaI < AriaN; AriaI++) {
            for (int AriaJ = AriaN - 1; AriaJ >= AriaI; AriaJ--) {
                if (AriaArr[AriaJ] < AriaArr[AriaJ - 1]) {
                    Ariatukar(AriaJ, AriaJ - 1);
                }
            }
            cout << "Langkah " << AriaI << "   : ";
            AriaTampilData();
        }
        cout << endl;
    }

    // Fungsi khusus: urutkan digit NPM yang diinput secara ascending
    void AriaUrutkanNPM() {
        int AriaPanjang = AriaNPM.length();
        int AriaAngka[20];

        cout << "``````````````````````````````````````````" << endl;
        cout << "  PENGURUTAN DIGIT NPM : " << AriaNPM << endl;
        cout << "``````````````````````````````````````````" << endl;

        // Simpan tiap digit ke array AriaAngka[]
        for (int AriaI = 0; AriaI < AriaPanjang; AriaI++)
            AriaAngka[AriaI] = AriaNPM[AriaI] - '0';

        cout << "Digit NPM awal  : ";
        for (int AriaI = 0; AriaI < AriaPanjang; AriaI++) {
            cout << AriaAngka[AriaI];
            if (AriaI < AriaPanjang - 1) cout << " | ";
        }
        cout << endl;
        cout << "------------------------------------------" << endl;

        // Bubble sort pada digit NPM
        for (int AriaI = 1; AriaI < AriaPanjang; AriaI++) {
            for (int AriaJ = AriaPanjang - 1; AriaJ >= AriaI; AriaJ--) {
                if (AriaAngka[AriaJ] < AriaAngka[AriaJ - 1]) {
                    int AriaTmp         = AriaAngka[AriaJ];
                    AriaAngka[AriaJ]    = AriaAngka[AriaJ - 1];
                    AriaAngka[AriaJ - 1]= AriaTmp;
                }
            }
            cout << "Langkah " << AriaI << "       : ";
            for (int AriaK = 0; AriaK < AriaPanjang; AriaK++) {
                cout << AriaAngka[AriaK];
                if (AriaK < AriaPanjang - 1) cout << " | ";
            }
            cout << endl;
        }

        cout << "------------------------------------------" << endl;
        cout << "Digit NPM hasil : ";
        for (int AriaI = 0; AriaI < AriaPanjang; AriaI++) {
            cout << AriaAngka[AriaI];
            if (AriaI < AriaPanjang - 1) cout << " | ";
        }
        cout << endl;
    }

    // Fungsi tampilkan hasil akhir + NPM
    void AriaTampilHasil() {
        cout << "`````````````````````````````````````````" << endl;
        cout << "  HASIL AKHIR DATA (Ascending):" << endl;
        cout << "  ";
        AriaTampilData();
    }
};

int main() {
    AriaBubbleSort AriaBS;
    // Input data dari user
    AriaBS.AriaInputData();
    // Proses bubble sort + tampilkan tiap langkah
    AriaBS.AriaProsesSorting();
    // Tampilkan hasil akhir data
    AriaBS.AriaTampilHasil();
    cout << "``````````````````````````````````````````" << endl;
    cout << "           TERIMA KASIH                   " << endl;
    cout << "``````````````````````````````````````````" << endl;

    return 0;
}