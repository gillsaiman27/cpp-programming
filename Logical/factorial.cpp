/*
--- Calculate Factorial of a Number ---
factorial of a number n is the product of all positive preceding integers, including n itself, upto 1. 

e.g. n = 5
5! = 5 * 4 * 3 * 2 * 1
n! = n * (n - 1) * (n - 2) * (n - 3) * ..... * (n - (n - 1))

Logic:
1. define a function 'calc_factorial' and pass 'n' to it
2. initialize a variable 'result' and set to 1
3. initialize a tracking variable 'i' and set to n
4. Loop as long as i >= 1
        - if n is 0, return 1
        - otherwise, update result
             result = result * i
        - decrement i
5. return result

Tracing:
e.g. n = 5
1. result = 1, i = 5,   
        result  = 1 * 5 = 5
2. result = 5, i = 4
        result = 5 * 4 = 20 
3. result = 20, i = 3
        result = 20 * 3 = 60
4. result = 60, i = 2
        result = 60 * 2 = 120
5. result = 120, i = 1
        result = 120 * 1 = 120 
*/

#include <iostream>
using namespace std;

int calc_factorial(int n){

    if (n == 0){
        return 1;
    }

    long long result = 1;
    int i = n;

    while (i >= 1){
        result = result * i;
        i--;
    }
    return result;
}

int main(){

    int n;
    cout << "\n------------------------------------------------------" << endl;
    cout << "Enter a number : ";
    cin >> n;

    long long result = calc_factorial(n);
    cout << "Factorial of " << n << " : " << result << endl;
    cout << "------------------------------------------------------" << endl;
    return 0;

}
          