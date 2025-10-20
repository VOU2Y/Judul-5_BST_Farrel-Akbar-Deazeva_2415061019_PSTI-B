#include <iostream>
using namespace std;

struct Node {
    int nilai;
    Node* left;
    Node* right;
    Node(int n) : nilai(n), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int n) {
    if (root == nullptr) return new Node(n);
    if (n < root->nilai)
        root->left = insert(root->left, n);
    else if (n > root->nilai)
        root->right = insert(root->right, n);
    return root;
}

void tampil(Node* root) {
    if (root != nullptr) {
        tampil(root->left);
        cout << root->nilai << " ";
        tampil(root->right);
    }
}

bool cari(Node* root, int n) {
    if (root == nullptr) return false;
    if (root->nilai == n) return true;
    if (n < root->nilai)
        return cari(root->left, n);
    else
        return cari(root->right, n);
}

int main() {
    Node* root = nullptr;
    int pilihan, n;

    do {
        cout << "\n=== MENU NILAI MAHASISWA ===" << endl;
        cout << "1. Tambah Nilai" << endl;
        cout << "2. Tampilkan Semua Nilai (Urut)" << endl;
        cout << "3. Cari Nilai" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan Nilai: ";
                cin >> n;
                root = insert(root, n);
                cout << "Nilai berhasil ditambahkan!\n";
                break;
            case 2:
                cout << "Data Nilai (terurut): ";
                tampil(root);
                cout << endl;
                break;
            case 3:
                cout << "Masukkan Nilai yang dicari: ";
                cin >> n;
                if (cari(root, n))
                    cout << "Nilai " << n << " ditemukan!\n";
                else
                    cout << "Nilai " << n << " tidak ada.\n";
                break;
            case 4:
                cout << "Keluar dari program.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 4);

    return 0;
}
