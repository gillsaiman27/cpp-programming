#include <iostream>
using namespace std;

int arr[] = {2, 5, 1, 7, 4, 9};

int linear_search(int arr[], int size, int target){

    for (int i = 0; i < size; i++){
        if (arr[i] == target){
            return i;
        }     
    }
    return -1;
}

int main(){
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << endl;
    cout << "-------------------------------------------------" << endl;

    cout << "Array : [";
    for (int x : arr){
        if (x == arr[size - 1]){
            cout << x << "]" << endl;
        }
        else {
            cout << x << ", ";
        }
    }
    int target = 90;
    int result = linear_search(arr, size, target);

    if (result != -1){
        cout << "Element '" << target 
             << "' found at index '" << result << "'" << endl;
    }
    else{
        cout << "Element '" << target << "' does not exist in the array" << endl;
    }
    
    cout << "-------------------------------------------------" << endl;
    return 0;
}
