// /*
// --- PRINT FIBONACCI NUMBERS ---
// fibonacci series : 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55......infinity

// Logic:
// 1. Define a function 'print_fibonacci_numbers'
// 2. Pass the variable 'n', which tells the function how many numbers to be printed, to the function
// 3. Initialize three variables:
//         - previous : stores the previous number
//         - current  : stores the current number 
//         - next     : stores the next number, i.e. previous + current
// 4. Set previous and current to 0 and next to 1
// 5. Loop until n > i
//         - print current element
//         - assign previous to current
//         - assign current to next
//         - compute next = next + previous
//         - increment i

//     1. p = 0, c = 0, n = 1
//        print = 0
    
//     2. p = 0, c = 1, n = n + p = 1 + 0 = 1
//         print = 1
    
//     3. p = 1, c = 1, n = n + p = 1 + 1 = 2
//         print = 1
    
//     4. p = 1, c = 2, n = 2 + 1 = 3
//         print = 2

//     5. p = 2, c = 3, n = 3 + 2 = 5
//         print = 3
    
//     6. p = 3, c = 5, n = 5 + 3 = 8
//         print = 5
// */

#include <iostream>
// using namespace std;

// void print_fibonacci_numbers(long long n){
//     long long previous = 0;
//     long long current = 0;
//     long long next = 1;
    
//     long long i = 0;
//     while (n > i){

//         if (i == n - 1){
//             cout << current << "]" << endl;
//         }
//         else{
//             cout << current << ", ";
//         } 

//         previous = current;
//         current = next;
//         next += previous;
//         i++;
//     }
// }

// int main(){
//     cout << "\n------------------------------------------------------------------" << endl;
//     cout << "Fibonacci numbers you want to see : ";
//     long long n;
//     cin >> n;
    
//     cout << "Fibonacci Numbers : [";
//     print_fibonacci_numbers(n);
//     cout << "------------------------------------------------------------------" << endl;
//     return 0;
// }

int fib(int n){
    if(n == 0){
        return 0;
    }
    if(n == 1){
        return 1;
    }

    return fib(n - 2) + fib(n - 1);
}

void print_fib(int n){
    int prev = 0;
    int cur = 0;
    int next = 1;

    for(int i = 0; i < n + 1; i++){
        std :: cout << cur << " ";
        prev = cur;
        cur = next;
        next = prev + cur;
    }
}

int print_fib_recursive(int n){
    if(n == 0){
        return 0;
    }

    if(n == 1){
        return 1;
    }
    int temp = print_fib_recursive(n - 2) + print_fib_recursive(n - 1);
    /*
    f(4)
        temp = f(2) + f(3)
        f(3) 
            temp = f(1) + f(2)
            f(2) 
                temp = f(0) + f(1)
                f(1) 
                    temp = 1
                    print 1
                f(0)
                    temp = 0
                    print 0
                print 1
            f(1) 
                temp = 1
                print 1
    
    */
    
    return 0;
           
}

int main(){
    int num = fib(9);
    std :: cout << "Fibonacci Number : " << num << std :: endl;

    print_fib(15);
    return 0;
}
