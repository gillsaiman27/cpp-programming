#include <iostream>
using namespace std;    

int find_largest(int arr[], int size){
    
    int largest = arr[0];
    for (int i = 0; i < size; i++){
        if (arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

int main(){
    int arr[] = {1, 5, 2, 4, 7, 6, 3};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "\n------------------------------------------" << endl;
    
    cout << "Original Array : [";
    for (int i = 0; i < size; i++){
        if (i == size - 1){
            cout << arr[i] << "]" << endl;
        }
        else{
            cout << arr[i] << ", ";
        }
    }

    int largest = find_largest(arr, size);
    cout << "Largest number : " << largest << endl;
    cout << "------------------------------------------" << endl;
    return 0;
}