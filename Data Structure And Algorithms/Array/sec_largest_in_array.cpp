#include <iostream>
using namespace std;    

int find_second_largest(int arr[], int size){

    int largest = arr[0];
    int second_largest = arr[0];

    for (int i = 0; i < size; i++){
        if (arr[i] > largest){
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] > second_largest && arr[i] != largest){
            second_largest = arr[i];
        }
    }
    return second_largest;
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

    int second_largest = find_second_largest(arr, size);
    cout << "Second largest : " << second_largest << endl;
    cout << "------------------------------------------" << endl;
    return 0;
}