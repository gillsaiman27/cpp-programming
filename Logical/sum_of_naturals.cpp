/*
--- Calculate the sum of first n natural numbers ---
e.g. n = 10 : 1 + 2 + 3 + 4 + ......... + n

Logic break-down:
1. initialize a variable 'result' and set it to 0
2. Loop until i is less than than n
    - update result : result += i
    - increment i
3. resturn result
*/
#include <iostream>
using namespace std;

long long calc_sum(long long n){
    long long result = 0;
    long long i = 0;
    while (i <= n){
        result += i;
        i++;
    }
    return result;
}

int main(){
    long long n;
    cout << "\n------------------------------------------" << endl;
    cout << "Enter n : ";
    cin >> n;

    long long result;
    result = calc_sum(n);
    cout << "The Sum Of naturals : " << result << endl;
    cout << "------------------------------------------" << endl;
    return 0;
}