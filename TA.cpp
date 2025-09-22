#include <iostream>
#include <string>
using namespace std;

struct Node {
    string catatan;
    Node* next;
};

void tambahCatatan(Node*& head, string isi) {
    Node* baru = new Node;
    baru->catatan = isi;
    baru->next = nullptr;

    if (head == nullptr) {
        head = baru;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = baru;
    }
    cout << "Catatan berhasil ditambahkan!\n";
}

void hapusCatatan(Node*& head, int posisi) {
    if (head == nullptr) {
        cout << "Catatan kosong!\n";
        return;
    }

    Node* temp = head;

    if (posisi == 1) {
        head = head->next;
        delete temp;
        cout << "Catatan pertama berhasil dihapus!\n";
        return;
    }

    for (int i = 1; temp != nullptr && i < posisi - 1; i++) {
        temp = temp->next;
    }

    if (temp == nullptr || temp->next == nullptr) {
        cout << "Posisi tidak valid!\n";
        return;
    }

    Node* hapus = temp->next;
    temp->next = hapus->next;
    delete hapus;
    cout << "Catatan berhasil dihapus!\n";
}

void tampilkanCatatan(Node* head) {
    if (head == nullptr) {
        cout << "Belum ada catatan.\n";
        return;
    }

    Node* temp = head;
    int i = 1;
    cout << "Daftar Catatan Harian:\n";
    while (temp != nullptr) {
        cout << i << ". " << temp->catatan << endl;
        temp = temp->next;
        i++;
    }
}

int main() {
    Node* head = nullptr;
    int pilihan;
    string isi;
    int posisi;

    do {
        cout << "\n=== Catatan Harian ===\n";
        cout << "1. Tambah Catatan\n";
        cout << "2. Hapus Catatan\n";
        cout << "3. Lihat Semua Catatan\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                cout << "Masukkan catatan: ";
                getline(cin, isi);
                tambahCatatan(head, isi);
                break;
            case 2:
                cout << "Hapus catatan ke-berapa? ";
                cin >> posisi;
                hapusCatatan(head, posisi);
                break;
            case 3:
                tampilkanCatatan(head);
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 4);

    return 0;
}
