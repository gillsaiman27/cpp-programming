#include <iostream>
using namespace std;

// Palindome : when it reads same from both directions
// use two indices : Left - for left side elements starting from index 0
//                   right - for right side elements starting from index size - 1
// loop until left index is less than right index
//       compare elements at both indices 
//           - if same, update both indices
//           - otherwise, False
// if loop ends, then True

bool is_palindrome(int arr[], int size){
    int left = 0;
    int right = size - 1;

    while (left < right){
        if (arr[left] == arr[right]){
            left++;
            right--;
        }
        else{
            return false;
        }
    }
    return true;
}

int main(){
    int arr[] = {1, 3, 4, 5, 4, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "\n----------------------------------------" << endl;
    cout << "Array  : [";
    for(int i = 0; i < size; i++){
        if (i == size - 1){
            cout << arr[i] << "]";
        }
        else{
            cout << arr[i] << ", ";
        }
    }

    bool result = is_palindrome(arr, size);
    if (!result){
        cout << "\nResult : False" << endl;
    }
    else{
        cout << "\nResult : True" << endl;
    }
    cout << "----------------------------------------" << endl;
}