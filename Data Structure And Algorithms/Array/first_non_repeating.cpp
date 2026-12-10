#include <iostream>
using namespace std;

int first_non_repeating_element(int arr[], int size){

    for (int i = 0; i < size; i++){      
        int count = 0;
        for (int j = 0; j < size; j++){
            if (i != j && arr[i] == arr[j]){
                count++;       
            }
        }
        if (count == 0){
            return arr[i];
        }
    }
    return -1;
}

int main(){
    int arr[] = {1, 4, 2, 1, 5, 4};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "\n---------------------------------------------------" << endl;
    cout << "Array : [";
    for (int i = 0; i < size; i++){
        if (i == 0){
            cout << arr[i];
        }
        else{
            cout << ", " << arr[i];
        }
    }
    cout << "]" << endl;
    int num = first_non_repeating_element(arr, size);

    if (num == -1){
        cout << "No non-repeating element found" << endl;
    }
    else{
        cout << "First non-repeating element : " << num << endl;
    }
    cout << "---------------------------------------------------" << endl;
    return 0;
}


