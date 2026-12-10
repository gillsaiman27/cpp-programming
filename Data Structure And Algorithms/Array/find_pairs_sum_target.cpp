/*
--- Find pair that sum to target ---
e.g. array = {3, 1, 4, 2, 5}
target = 7
print = [(3, 4), (2, 5)]

logic:
1. Start Outer loop from i, 0 to size - 1
    - inner loop from i + 1 to size - 1
        - if arr[i] + arr[j] == target
            then, print that pair -> (arr[i], arr[j])

To avoid comma at the end, use this approach instead:
1. If not the first pair found, print the comma.
   i.e. , (arr[i], arr[j]), (arr[i], arr[j])
*/

#include <iostream>
using namespace std;

int find_pairs(int arr[], int size, int target){
    bool first = true;

    for(int i = 0; i < size; i++){
        for(int j = i + 1; j < size; j++){
            if(arr[i] + arr[j] == target){
                if (first){
                    cout << "(" << arr[i] << ", " << arr[j] << ")";
                }
                else{
                    cout << ", (" << arr[i] << ", " << arr[j] << ")";
                }
                first = false;
            }
        }
    }
    return 0;
}

int main(){
    int arr[] = {4, 2, 7, 1, 5, 3};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 8;

    cout << "\n---------------------------------------------------------------" << endl;

    cout << "Original Array : [";
    for(int x = 0; x < size; x++){
        if (x == size - 1){
            cout << arr[x] << "]" << endl;
        }
        else{
            cout << arr[x] << ", ";
        }
    }

    cout << "Pairs that sum to target : [";
    find_pairs(arr, size, target);
    cout << "]" << endl;
    cout << "---------------------------------------------------------------" << endl;    
    return 0;
}
