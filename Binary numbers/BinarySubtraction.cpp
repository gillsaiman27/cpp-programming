#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

string sub_bin(string bin1, string bin2){

    int max_len = max(bin1.length(), bin2.length());
    bin1.insert(0, max_len - bin1.length(), '0');
    bin2.insert(0, max_len - bin2.length(), '0');

    string ones_comp = "";
    for(char bit : bin2){
        if(bit == '0')
            ones_comp += '1';
        else
            ones_comp += '0';
    }

    string two_comp = " ";
    int carry = 1;

    for(int i = max_len - 1; i >= 0; i--){
        int total = (ones_comp[i] - '0') + carry;
        two_comp = char((total % 2) + '0') + two_comp;
        carry = total / 2;
    }

    string result = " ";
    carry = 0;

    for(int i = max_len - 1; i >= 0; i--){
        int total = (bin1[i] - '0') + (two_comp[i] - '0') + carry;
        result = char((total % 2) + '0') + result;
        carry = total / 2;
    }

    return result;
}

int main(){

    string bin1, bin2;
    cout << "\n---------------------------------------------------" << endl;
    cout << "First binary number    :  ";
    cin >> bin1;
    cout << "Second binary number   :  ";
    cin >> bin2;
    cout << "The binary subtraction : '" << sub_bin(bin1, bin2) << "'" << endl;
    cout << "---------------------------------------------------" << endl;

    return 0;
}