#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<string> history;   // Stack untuk menyimpan perubahan teks
    string currentText = ""; // Isi dokumen saat ini
    int pilihan;
    string input;

    do {
        cout << "===== TEXT EDITOR =====" << endl;
        cout << "1. Ketik Teks" << endl;
        cout << "2. Undo" << endl;
        cout << "3. Tampilkan Dokumen" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pilihan;
        cin.ignore(); // membersihkan buffer

        switch (pilihan) {
            case 1:
                cout << "Masukkan teks: ";
                getline(cin, input);
                history.push(currentText);   // simpan kondisi sebelum perubahan
                currentText += input + " ";  // tambahkan teks baru
                break;

            case 2:
                if (!history.empty()) {
                    currentText = history.top(); // kembali ke kondisi sebelumnya
                    history.pop();
                    cout << "Undo berhasil!" << endl;
                } else {
                    cout << "Tidak ada yang bisa di-undo." << endl;
                }
                break;

            case 3:
                cout << "Isi Dokumen: " << currentText << endl;
                break;

            case 4:
                cout << "Keluar dari program." << endl;
                break;

            default:
                cout << "Pilihan tidak valid." << endl;
        }
        cout << endl;
    } while (pilihan != 4);

    return 0;
}

