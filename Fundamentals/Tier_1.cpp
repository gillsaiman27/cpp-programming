// 1. SIZE OF FUNDAMENTAL DATA TYPES
#include <iostream>
using namespace std;

// int main(){
//     cout << "\nFind size of fundamental data types :\n";
//     cout << "------------------------------------------\n";

//     cout << "The size of 'boolean'  :         " << sizeof(bool)  << " bytes \n";
//     cout << "The size of 'char'     :         " << sizeof(char)  << " bytes \n";
//     cout << "The size of 'short'    :         " << sizeof(short) << " bytes \n";
//     cout << "The size of 'integer'  :         " << sizeof(int)   << " bytes \n";
//     cout << "The size of 'doble'    :         " << sizeof(double)<< " bytes \n";

//     return 0;
// }




// 2. LIMITS OF INTEGER DATA TYPES

// #include <climits>
// int main(){

//     cout << "\n\nCheck the upper and lower limits of integer :\n";
//     cout << "------------------------------------------\n";

//     cout << "The maximum limit of 'int' data type :     " << INT_MAX << endl;
//     cout << "The minimum limit of 'int' data type :     " << INT_MIN << endl;

//     return 0;
// }



// 3. PRINTING THE ASCII VALUE OF A CHARACTER

// int main(){
//     char ch;
//     cout << "\nPlease enter a character : ";
//     cin >> ch;
//     cout << "The ASCII value of " << ch << " is '" << static_cast<int>(ch) << "'" ;
    
//     return 0;
// }



// 4. SWAPPING TWO NUMBERS

// ---WITH TEMP VARIABLE---
// int main(){
//     int n1, n2, temp;
//     n1 = 27, n2 = 10;

//     cout << "\nBefore Swapping\n'a' = " << n1 << "\n'b' = " << n2 ;

//     temp = n1;
//     n1 = n2;
//     n2 = temp;
    
//     cout << "\n\nAfter Swapping\n";
//     cout << "'a' =  " << n1 << "\n";
//     cout << "'b' =  " << n2 << "\n";

//     return 0;
// }

// ---WITHOUT TEMP VARIABLE---
// int main(){
//     int n1, n2;
//     n1 = 27, n2 = 10;
//     cout << "\nBefore Swapping\n'a' = " << n1 << "\n'b' = " << n2 ;

//     n2 = n1 + n2;
//     n1 = n2 - n1;
//     n2 = n2 - n1;

//     cout << "\n\nAfter Swapping\n";
//     cout << "'a' =  " << n1 << "\n";
//     cout << "'b' =  " << n2 << "\n";
  
//     return 0;
// }




// 5. FINDING COMPOUND INTEREST
// #include <bits/stdc++.h>

// int main(){
//     double principal = 10000, rate = 5.5, time = 2;
//     double A = principal * ((pow((1 + rate / 100), time)));
//     double CI = A - principal;

//     cout << "Compound interest is " << CI;

//     return 0;
// }



// 6.  LEAP YEAR CHECKER
// bool isLeapYear(int year) {
//     if (year % 4 != 0) {
//         return false;
//     } else if (year % 100 != 0) {
//         return true;
//     } else if (year % 400 != 0) {
//         return false;
//     } else {
//         return true;
//     }
// }
// int main() {
//     int year;
//     cout << "Enter a year: ";
//     cin >> year;

//     if (isLeapYear(year)) {
//         cout << year << " is a leap year." << endl;
//     } else {
//         cout << year << " is not a leap year." << endl;
//     }

//     return 0;
// }


int main(){
    int a, b, and_res, or_res, xor_res, smallest;
    cout << "Enter two numbers: ";
    cin >> a;
    cin >> b;

    and_res = a & b;
    or_res = a | b;
    xor_res = a ^ b;

    cout << "AND result: " << and_res << endl;
    cout << "OR result: " << or_res << endl;
    cout << "XOR result: " << xor_res << endl;

    smallest = 0;

    if((and_res < or_res) && (and_res < xor_res)){
        smallest = and_res;
    } 
    else if((or_res < and_res) && (or_res < xor_res)){
        smallest = or_res;
    }
    else{
        smallest = xor_res;
    }

    cout << "Smallest: " << smallest;

    return 0;
}