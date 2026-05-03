#include <iostream>
#define MAX 5
using namespace std;

struct service_hp {
    string nama_pelanggan;
    string model_hp;
    string keluhan;
};

struct Queue {
    service_hp data[MAX];
    int head;
    int tail;
};

Queue antrian;

void Create() {
    antrian.head = antrian.tail = -1;
}

bool IsEmpty() {
    return antrian.tail == -1;
}

bool IsFull() {
    return antrian.tail == MAX - 1;
}

//menambah antrian service baru
void EnQueue() {
    if(!IsFull()) {
        if(IsEmpty()){
            antrian.head = antrian.tail = 0;
        } else {
            antrian.tail++;
        }
        //user input
        cin.ignore();
        cout << "Nama Pelanggan : "; getline(cin, antrian.data[antrian.tail].nama_pelanggan);
        cout << "Model HP       : "; getline(cin, antrian.data[antrian.tail].model_hp);
        cout << "Keluhan        : "; getline(cin, antrian.data[antrian.tail].keluhan);
        cout << "Antrian diterima" ;
    } else {
        cout << "Maaf, antrian service penuh!\n";
    }
}

void DeQueue() {
    if(!IsEmpty) {
        cout << "selesai diperbaiki : " << antrian.data[antrian.head].model_hp << " milik " << antrian.data[antrian.head].nama_pelanggan << endl;

        for (int i = antrian.head; i < antrian.tail; i++) {
            antrian.data[i] = antrian.data[i + 1];
        }
        antrian.tail--;
        if(antrian.tail == -1) antrian.head = -1;
    } else {
        cout << "Tidak ada antrian service.\n";
    }
}

void Tampil() {
    if (!IsEmpty()) {
        cout << "\n--- DAFTAR ANTRIAN SERVICE HP ---\n";
        for (int i = antrian.head; i <= antrian.tail; i++) {
            cout << i + 1 << "." << antrian.data[i].model_hp << " | Nama: " << antrian.data[i].nama_pelanggan << "| Keluhan: " << antrian.data[i].keluhan << endl;
        }
    } else {
        cout << "Antrian kosong!\n";
    }
}

int main() {
    Create();
    int pilih, data, lama, baru;

    

    do {
        cout << "\n=== SERVICE HP JAWA ===\n";
        cout << "1. EnQueue / Tambah Data\n";
        cout << "2. DeQueue / Hapus Data\n";
        cout << "3. Tampilkan antrian\n";
        cout << "4. Cari Data\n";
        cout << "5. Edit Data\n";
        cout << "6. Clear Queue\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
            EnQueue();
                break;

            case 2:
                break;

            case 3:
                Tampil();
                break;

            case 4:
                
                break;

            case 5:
                
                break;

            case 6:
                
                break;

            case 7:
    
                break;

            case 0:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilih != 0);

}