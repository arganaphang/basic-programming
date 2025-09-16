#include <iostream>
#include <stdio.h>

using namespace std;

int main()
{
    int bil1;
    int bil2;
    int operasi;

    // Menu
    cout << "Kalkulator Sederhana" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Masukan inputan anda : ";
    cin >> operasi;
    cout << "Masukan Bilangan Pertama : ";
    cin >> bil1;
    cout << "Masukan Bilangan Kedua : ";
    cin >> bil2;

    // Pengkondisian
    switch (operasi)
    {
    case 1:
        // penjumlahan
        cout << "Hasil Penjumlahan : " << bil1 + bil2 << endl;
        break;
    case 2:
        // pengurangan
        cout << "Hasil Pengurangan : " << bil1 - bil2 << endl;
        break;
    case 3:
        // perkalian
        cout << "Hasil Perkalian : " << bil1 * bil2 << endl;
        break;
    case 4:
        // pembagian
        cout << "Hasil Pembagian : " << bil1 / bil2 << endl;
        break;
    default:
        cout << "Inputan anda salah!" << endl;
        break;
    }
    return 0;
}