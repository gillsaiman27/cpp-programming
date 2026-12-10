#include <iostream>
using namespace std;

void print_even_numbers(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++){
        if (arr[i] % 2 == 0){
            count++;
        }
    }
    
    int printed = 0;
    for (int i = 0; i < size; i++){
        if (arr[i] % 2 == 0){
            printed++;
            if (printed == count){
                cout << arr[i];
            }
            else{
                cout << arr[i] << ", ";
            }
        }   
    }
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

    cout << "Even numbers   : [" ;
    print_even_numbers(arr, size);
    cout << "]" << endl;
    cout << "------------------------------------------" << endl;
    return 0;
}