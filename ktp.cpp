#include <iostream>
#include <stdio.h>

using namespace std;

int main()
{
    int umur;
    cout << "Masukan umur anda: ";
    cin >> umur;

    if (umur >= 17)
    {
        cout << "Anda sudah bisa membuat ktp" << endl;
    }
    else
    {
        cout << "Anda belum bisa membuat ktp" << endl;
    }
    return 0;
}