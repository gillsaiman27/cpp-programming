#include <iostream>
using namespace std;

string bin_add(string b1, string b2);

int main(){
    string bin1, bin2;
    cout << "\nEnter first binary number: ";
    cin >> bin1;
    cout << "Enter second binary number: ";
    cin >> bin2;
    cout << "---------------------------------------" << endl;
    
    string sum = bin_add(bin1, bin2);
    cout << "The binary sum of '" << bin1 << "' & '" << bin2 << "' is '" << sum << "'" << endl;
    cout << "---------------------------------------\n" << endl;
    
    return 0;
}


string bin_add(string b1, string b2){
    string bin_add = "";
    int carry_bit = 0;

    int x = b1.length() - 1;
    int y = b2.length() - 1;

    while (x >= 0 || y >= 0){

        int bit1 = (x >= 0) ? b1[x] - '0' : 0;
        int bit2 = (y >= 0) ? b2[y] - '0' : 0;

        int sum = bit1 + bit2 + carry_bit;

        if (sum == 0){
            bin_add = "0" + bin_add;
            carry_bit = 0;

        } else if (sum == 1){
            bin_add = "1" + bin_add;
            carry_bit = 0;

        } else if (sum == 2){
            bin_add = "0" + bin_add;
            carry_bit = 1;
            
        } else if (sum == 3){
            bin_add = "1" + bin_add;
            carry_bit = 1;
        }

        x--;
        y--;
    }
    
    if (carry_bit == 1){
        bin_add = "1" + bin_add;
    }
    return bin_add;
}