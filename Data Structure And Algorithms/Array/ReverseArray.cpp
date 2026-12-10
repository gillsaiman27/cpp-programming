#include <iostream>
using namespace std;

int reverse_array(int arr[], int size){
    cout << "Reversed Array: [";
    for(int i = size - 1; i >= 0; i--){
        if (i == 0){
            cout << arr[i] << "]" << endl;
        }
        else{
            cout << arr[i] << ", "; 
        }
    }
    return 0;
}

int main() {
    int arr[] = {1, 1, 2, 3, 5, 8, 13, 21};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    cout << endl;
    cout << "--------------------------------------------" << endl;
    
    cout << "Original Array: [";
    for (int x : arr){
        if (x == arr[size - 1]){
            cout << x << "]" << endl;
        }
        else {
            cout << x << ", ";
        }
    }
    
    reverse_array(arr, size);
    cout << "--------------------------------------------";

    return 0;
}