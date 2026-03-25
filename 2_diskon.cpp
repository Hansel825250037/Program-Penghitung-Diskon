#include <iostream>
using namespace std;

int main() {
    float harga, diskon;
    cout << "Harga: "; cin >> harga;
    cout << "Diskon(%): "; cin >> diskon;
    cout << "Harga akhir: " << harga - (harga*diskon/100) << endl;
    return 0;
}
