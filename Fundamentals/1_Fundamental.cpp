#include <iostream>
#include <string>
// using namespace std;

// int main() {
//     int n1 , n2 ;
//     cout << "Please enter number 1: ";
//     cin >> n1;
//     cout << "Please enter number 2: ";
//     cin >> n2;
//     int sum = n1 + n2;
//     cout << "Total is " << sum ;
//     return 0;
// }


// 1. Format Printing -  Name: Alex 
//                       Age: 24


// int main() {
//     cout << "Name: Alex\n";
//     cout << "Age: 24";
//     return 0;
// }


// 2. Multiple Inputs (One Line)


// int main(){
//     int a, b;
//     cin >> a >> b;
//     cout << a + b;
//     return 0;
// }


// 3. Data Types


// int main(){
//     int x;
//     double y;
//     cin >> x >> y;
//     cout << x << " " << y;
//     return 0;
// }


// 4. Constant Value

// int main(){
//     const double pi = 3.14;
//     double r;
//     cout << "Please Enter the radius of a circle: ";
//     cin >> r;
//     double Area = pi * r * r;
//     cout << "Area of Circle is " << Area;
//     return 0;
// }


// ----- CONTROL FLOW -----

// 5. Even Or Odd

// int main(){
//     int n;
//     cout << "Please enter a num: ";
//     cin >> n;

//     if (n % 2 == 0)
//        cout << "Even!";
//     else 
//        cout << "Odd!";

//     return 0;

// }



// 6. Largest of three num


// int main(){
//     int a, b, c;
//     cout << "Number 1: ";
//     cin >> a;
//     cout << "Number 2: ";
//     cin >> b;
//     cout << "Number 3: ";
//     cin >> c;

//     if (a >= b && a >= c)
//        cout << "Largest is " << a;
//     else if (b >= a && b >= c)
//        cout << "Largest is " << b;
//     else 
//        cout << "Largest is " << c;

//     return 0;

// }


// 7. Character Classification

// int main(){
//     char name;
//     cout << "Enter your name: ";
//     cin >> name;

//     if (name >= 'A' && name <= 'Z')
//        cout << "UPPERCASE!";
//     else if (name >= 'a' && name <= 'z')
//        cout << "lowercase!";
//     else if (name >= '0' && name <= '9')
//        cout << "Digit!";
//     else 
//        cout << "Other";

//     return 0;
// }


// TIER 3 - LOOPS

// 8. Print 1 to N 

// int main(){
//     int n;
//     cout << "Enter Number: ";
//     cin >> n;

//     for (int i = 1; i <= n - 1; i++)
//         cout << i << ", ";
//         if (int i = n)
//           cout << n;


//     return 0;
// }



// 9. Sum of N natural numbers.

// int main(){
//     int n, sum = 0;
//     cout << "Enter number: ";
//     cin >> n;

//     for (int i = 1; i <= n; i++)
//        sum = sum + i;

//     cout << "Sum of first " << n << " numbers is " << sum;
//     return 0;
// }



// 10. Multiplication table

// int main(){
//     int n;
//     cout << "Enter number: ";
//     cin >> n;

//     for (int i = 1; i <= 10; i++)
//         cout << n << " x " << i << " = " << n * i << "\n";
    
//     return 0;
// }



// TIER 4 - FUNCTIONS

// 11. Sqaure function

// int squ(int x){
//     return x * x;
// }

// int main(){
//     int n;
//     cout << "Please enter a number: ";
//     cin >> n;
//     cout << squ(n);
//     return 0;
// }


// 12. Prime Check

// bool is_prime(int n){
//     if (n <= 1) return false;
//     for (int i = 2; i * i <= n; i++) {
//        if (n % i == 0)
//           return false;
//     }      
//     return true;
// }

// int main(){
//     cout << (is_prime(6) ? "Prime!" : "Not Prime!");

//     return 0;
// }




// TIER 5 - ARRAYS & VECTORS

// 13. Array Input & output

// int main(){
//     int arr[5];
//     cout << "Please input array elements: \n";
//     for (int i = 0; i < 5; i ++){
//         cin >> arr[i];
//     }
    
//     for (int i = 0; i < 5; i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// int main(){
//     int a = 5;
//     int n1 = a++;
//     cout << n1 << endl << a << endl;
//     int n2 = ++a;
//     cout << n2;
//     return 0;
// }

int main(){
    std :: string name;
    std :: cout << "Enter Your Name : ";
    std :: getline(std :: cin, name);
    std :: cout << "Name size  : " << name.length() << std :: endl;

    char vowels[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    int n = sizeof(vowels) / sizeof(vowels[0]);
    int v_count = 0;

    // ---  USING POINTERS --- 
    // std :: string* ptr = &name;
    char* ptr = &name[0];

    std :: cout << "Address    : " << static_cast<void*>(ptr) << std :: endl;
    // std :: cout << "Name       : " << *ptr << std :: endl;

    // for(size_t i = 0; i < name.length(); i++){
    //     for(int j = 0; j < 10; j++){
    //         if(*(ptr) == vowels[j]){
    //             v_count++;
    //         }
    //     }
    //     ptr++;
    // }

    // --- OR ---
    char* end = ptr + name.length();
    while (ptr != end){
        for(int j = 0; j < 10; j++){
            if(*(ptr) == vowels[j]){
                v_count++;
            }
        }
        ptr++;       
    }
    
    
    // --- USING NESTED LOOPS ---

    // std :: cout << "Name  : " << name << std :: endl;

    // for(int i = 0; i < name.length(); i++){
    //     for(int j = 0; j < n; j++){
    //         if(name[i] == vowels[j]){
    //             v_count++;
    //         }
    //     }
    // }
    // std :: cout << "Array size : " << n << std :: endl;
    

    std :: cout << "No. of vowels : " << v_count << std :: endl;
    return 0;
}