/*
Create Fibonacci series and then filters for the first n even numbers

e.g. n = 3
1. 0 != 3
    0 % 2 = 0 
    print = 0 ----- p = 0, c = 1, n = 1

2. 1 != 3
    false ---- p = 1, c = 1, n = 2

3. false --- p = 1, c = 2, n = 3
4. 1 != 3
    2 % 2 = 0
    print = 2 ---- p = 2, c = 3, n = 5
5. 2 != 3
    false --- p = 3, c = 5, n = 8
6. 2 != 3
    false ---- p = 5, c = 8, n = 13
7 2!=3 
    8 % 2 - 0

*/
#include <iostream>
using namespace std;

void first_n_even_numbers(int n){
    long long previous = 0;
    long long current = 1;
    long long next = 1;
    
    int count = 0;
    while (count != n){ 

        if (current % 2 == 0){
            count++;
            if (count == n){
                cout << current;
            }
            else{
                cout << current << ", ";
            }
        }
        previous = current;
        current = next;
        next += previous;
    }
}

int main(){
    int n;
    cout << "\n--------------------------------------------------------------" <<endl;
    cout << "Enter how many even numbers to be printed : ";
    cin >> n;

    cout << "Even fibonacci numbers : [";
    first_n_even_numbers(n);
    cout << "]" << endl;
    cout << "--------------------------------------------------------------" <<endl;
    return 0;
}