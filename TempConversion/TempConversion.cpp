#include <iostream>
#include <iomanip>
using namespace std;
int main() {

    cout << "---------------------------------" << endl;
    cout << "Naufal Abid Syaikha Daffa 'Ulhaq" << endl;
    cout << "NIM : 25.11.6552" << endl;
    cout << "---------------------------------" << endl;

    float celsius, reamur, fahrenheit;

    cout << "Konversi Suhu\n";
    cout << "Input Celsius:" << setw(6) << char(248) << "C""\b\b\b\b\b\b";
    cin >> celsius;

    reamur = celsius * 4 / 5;
    fahrenheit = (celsius * 9 / 5) + 32;

    cout << "Konversi     :\n";
    cout << setw(18) << reamur << setw(2) << char(248) << "R" << "\n\b";
    cout << setw(18) << fahrenheit << setw(2) << char(248) << "F" << "\n\b";

    return 0;
}