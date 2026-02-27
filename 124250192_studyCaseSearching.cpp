#include <iostream>
using namespace std;

struct tokoBuku{
    string judul;
    int harga;
};

void binarySearch(tokoBuku buku[], int jumlahBuku, int hargaDicari){
    int indexKiri = 0;
    int indexKanan = jumlahBuku - 1; // Karena indeks dimulai dari 0
    bool found = false;

    while(indexKiri <= indexKanan){
        int indexTengah = indexKiri + (indexKanan - indexKiri) / 2;
        // tampilkan proses pemeriksaan pada indeks
        cout << "Memproses index " << indexTengah << " -> ";
        if(buku[indexTengah].harga == hargaDicari){
            cout << buku[indexTengah].harga << " (ketemu)" << endl;
        } else {
            cout << "//" << buku[indexTengah].harga << endl;
        }

        if(buku[indexTengah].harga == hargaDicari){
            cout << "Buku ditemukan: " << buku[indexTengah].judul << " dengan harga " << buku[indexTengah].harga << endl;
            found = true;
            break;
        }
        else if(buku[indexTengah].harga < hargaDicari){
            indexKiri = indexTengah + 1;
        }
        else{
            indexKanan = indexTengah - 1;
        }
    }

    if(!found){
        cout << "Buku dengan harga " << hargaDicari << " tidak ditemukan." << endl;
    }
}

void sequentialSearch(tokoBuku buku[], int jumlahBuku, int hargaDicari){
    bool found = false;

    for(int i = 0; i < jumlahBuku; i++){
        // nampilin indeks yang lagi sedang diperiksa
        cout << "Memproses index " << i << " -> ";
        if(buku[i].harga == hargaDicari){
            cout << buku[i].harga << " (ketemu)" << endl;
        } else {
            cout << "//" << buku[i].harga << endl;
        }

        if(buku[i].harga == hargaDicari){
            cout << "Buku ditemukan: " << buku[i].judul << " dengan harga " << buku[i].harga << endl;
            found = true;
            break;
        }
    }

    if(!found){
        cout << "Buku dengan harga " << hargaDicari << " tidak ditemukan." << endl;
    }
}

int main(){
    tokoBuku buku[] = {
        {"Buku Bahasa Indonesia", 50000},
        {"Buku Komputer", 75000},
        {"Buku Tanam Sawit", 135000},
        {"Buku Menjadi Pria Sejati", 120000},
        {"Buku Masak", 65000}
    };
    
    int hargaDicari;
    int pilihan;
    cout << "=== Masukkan Harga Buku yang Dicari : "; cin >> hargaDicari;
    cout << "=== Metode Pencarian ===" << endl;
    cout << "1. Binary Search" << endl;
    cout << "2. Sequential Search" << endl;
    cout << "Pilih Metode Pencarian (1/2) : "; cin >> pilihan;

    int jumlahBuku = sizeof(buku) / sizeof(buku[0]);
    if(pilihan == 1){
        binarySearch(buku, jumlahBuku, hargaDicari);
    }
    else if(pilihan == 2){
        sequentialSearch(buku, jumlahBuku, hargaDicari);
    }
    else{
        cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}