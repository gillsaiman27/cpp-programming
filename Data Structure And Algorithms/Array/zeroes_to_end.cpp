#include <iostream>
using namespace std;

// int move_zeroes_to_end(int arr[], int size){
//     int pos = 0;

//     for (int i = 0; i < size ; i++){
//         if (arr[i] != 0){
//             arr[pos] = arr[i];
//             pos++;
//         }
//     }  
//     while (pos < size){
//         arr[pos] = 0;
//         pos++;
//     }
//     return 0;
// }

// int main(){
//     int arr[] = {3, 7, 0, 4, 0, 1, 2};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     cout << "\n------------------------------------------" << endl;
//     cout << "Original Array : [";
//     for (int i = 0; i < size ; i++){
//         if (i == size - 1){
//             cout << arr[i] << "]" << endl;
//         }
//         else{
//             cout << arr[i] << ", ";
//         }
//     }

//     cout << "Updated Array  : [";
//     move_zeroes_to_end(arr, size);
//     for (int i = 0; i < size ; i++){
//         if (i == size - 1){
//             cout << arr[i] << "]" << endl;
//         }
//         else{
//             cout << arr[i] << ", ";
//         }
//     }
//     cout << "------------------------------------------" << endl;
//     return 0;   
// }


int count_K(int arr[], size_t n, int val){
    int left = 0;
    int right = left + 1;
    
    int k;

    while (right <= n){
        if(arr[left] == val){
            if(arr[right] != val){
                int temp = arr[left];
                arr[left] = arr[right];
                arr[right] = temp;
                k = left;
            }
            else{
                right += 1;
            }
        }
        else{
            left += 1;
            if (left == right){
                right += 1;
            }
        }
    }

    return k;
}

int main(){
    int arr[] = {3,2,2,3};
    size_t n = sizeof(arr) / sizeof(arr[0]);

    int val = 2;
    int result = count_K(arr, n, val);
    cout << "Result : " << result << endl;
    return 0;
}