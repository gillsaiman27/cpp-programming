#include <iostream>
using namespace std;

int binary_search(char arr[], int size, char target){
    
    int lower_bound = 0;
    int upper_bound = size - 1;

    while (lower_bound <= upper_bound){

        int current_index = (lower_bound + upper_bound) / 2;

        if (arr[current_index] == target){
            return current_index;
        }
        if (arr[current_index] > target){
            upper_bound = current_index - 1;
        }
        else{
            lower_bound = current_index + 1;
        }
    }
    return -1;
}

int main(){
    char arr[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    int size = sizeof(arr) / sizeof(arr[0]);
    char target;

    cout << "\nEnter a character to found : ";
    cin >> target;

    int result = binary_search(arr, size, target);

    cout << "Array: [";
    for (int i = 0; i < size; i++){
        if (i == size - 1){
            cout << arr[i] << "]" << endl;
        }
        else{
            cout << arr[i] << ", ";
        }
    }

    cout << "------------------------------------------" << endl;
    if (result != -1){
         cout << "'" << target << "' found at index '" << result << "'" << endl;
    }
    else{
        cout << "'" << target << "' does not exist in the array." << endl;
    } 
    cout << "------------------------------------------" << endl;
    return 0;
}