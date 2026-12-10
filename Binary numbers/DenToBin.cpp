#include <iostream>
using namespace std;

string dec_to_bin(int dec) {
    if (dec == 0) return "0";

    string bin = "";

    while (dec > 0) {
        bin = to_string(dec % 2) + bin;
        dec = dec / 2;
    }
    return bin;
}


int main(){
    int decimal;
    cout << "\n--------------------------------------" << endl;

    cout << "Decimal number : ";
    cin >> decimal;

    string binary = dec_to_bin(decimal);
    cout << "Binary equivalent : " << binary << endl;

    cout << "--------------------------------------" << endl;
    return 0;
}
