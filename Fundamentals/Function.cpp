/* ---FUNCTIONS - PARAMETER PASSING--- */

/*1.-----BY VALUE-----
    : The copy of a data value is passed to the function instead of actuall value.
*/
#include <iostream>
using namespace std;

// Arguments are pass by value
void change(int a) {
  
  	// Modifying arguments
    a = 22;
}

int main() {
    int x = 5;

    // Passing x by value to change()
    change(x);
    
    cout << x;
    return 0;
}



/*2.-----BY REFERENCE-----
     : Instead of passing the value of the argument, we pass the reference of an argument to the function. 
       This allows the function to change the value of the original argument.
*/

// #include <iostream>
// using namespace std;

// // Arguments are pass by reference
// void change(int& a) {
  
//   	// Modifying arguments
//     a = 22;
// }

// int main() {
//     int x = 5;

//     // Passing x by ref to change()
//     change(x);
    
//     cout << x;
//     return 0;
// }