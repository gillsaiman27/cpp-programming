#include <iostream>
#include <algorithm>
using namespace std;

void sort_array(int arr[], int n){
    sort(arr, arr + n);

    for(int i = 0; i < n; i++){
        cout << arr[i] << endl;
    }
}
int longest_consecutive_integer_sequence(int arr[], int n){

    int seq_length = 1;
    int longest = 0;

    for(int i = 0; i < n; i++){
        if((arr[i+1] - arr[i]) == 1){
            seq_length++;
        }
        
        if((arr[i+1] - arr[i]) > 1){
            if(seq_length > longest){
                longest = seq_length;
            }
        }
    }

    return longest;
}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);


    sort(arr, arr + n);

    int longest = longest_consecutive_integer_sequence(arr, n);

    cout << "Longest of consecutive integer sequence in given array: " << longest << endl;

    return 0;
}