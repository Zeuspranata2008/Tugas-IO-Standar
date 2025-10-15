#include <iostream>
#include <cmath>
using namespace std;
int main() {

    cout << "---------------------------------" << endl;
    cout << "Naufal Abid Syaikha Daffa 'Ulhaq" << endl;
    cout << "NIM : 25.11.6552" << endl;
    cout << "---------------------------------" << endl;

    double a, b, c;

    cout << "Masukkan sisi a dan b (pisahkan dengan spasi): ";
    cin >> a >> b;

    c = sqrt(a * a + b * b);

    cout << "\nHitung sisi miring\n";
    cout << "\t  |\\\n";
    cout << "\t  | \\\n";
    cout << "\t  |  \\\n";
    cout << "\t  |   \\\n";
    cout << "\t a|    \\ c\n";
    cout << "\t  |     \\\n";
    cout << "\t  |      \\\n";
    cout << "\t  ---------\n";
    cout << "\t      b\n";

    cout << "\nMasukkan sisi a dan b: " << a << " " << b << endl;
    cout << "Sisi miring c        : " << c << endl;

    return 0;
}