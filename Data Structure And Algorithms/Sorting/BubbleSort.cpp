#include <iostream>
using namespace std;

int bubble_sort(int arr[], int size){

    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
             if (arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    return 0;
}

int main(){
    int arr[] = {5, 2, 9, 1, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << endl;
    cout << "-------------------------------------------------" << endl;

    cout << "Original Array : [";
    for (int x : arr){
        if (x == arr[size - 1]){
            cout << x << "]" << endl;
        }
        else {
            cout << x << ", ";
        }
    }

    bubble_sort(arr, size);

    cout << "Sorted Array   : [";
    for (int x : arr){
        if (x == arr[size - 1]){
            cout << x << "]" << endl;
        }
        else{
            cout << x << ", ";
        }
    }
    cout << "-------------------------------------------------" << endl;
    return 0;
}