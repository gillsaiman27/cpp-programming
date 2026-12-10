#include <iostream> 
#include <cmath>
#include <chrono>
#include <iomanip>
using namespace std;


int bin_to_dec(string bin){
    int dec = 0;
    int power = 0;
    int len = bin.length();

    for (int i =  len - 1; i >= 0; i--) {    
        if (bin[i] == '1') {                                                           
            dec += pow(2, power);            
        }
        power++;
    }
    return dec;
}

int main()
{
    string binary;
    cout << "\n-------------------------------------" << endl;

    cout << "Binary number : ";
    cin >> binary;

    int decimal = bin_to_dec(binary);
    cout << "Decimal equivalent : " << decimal << endl;

    cout << "-------------------------------------" << endl;

    return 0;
}





/* 
++ → progression, iteration, counter. Readers expect increment only; expression value often ignored.

+= → accumulation, arithmetic modification, or variable-step update. Readers may expect the result to be used.

*/
