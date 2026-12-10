#include <iostream>

void insertion_sort(int arr[], int n){
    return;
}

int main(){
    int arr[] = {2, 5, 7, 3, 2, 8, 1, 9, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    std :: cout << "\n-----------------------------------------------" << std :: endl;

    std :: cout << "Before Sorting : [";
    for(int x = 0; x < n; x++){
        if (x == n - 1){
            std :: cout << arr[x];
        }
        else{
            std :: cout << arr[x] << ", ";
        }
    }   
    std :: cout << "]" << std :: endl;

    insertion_sort(arr, n);
    
    std :: cout << "After Sorting : [";
    for(int i = 0; i < n; i++){
        if(i == n - 1){
            std :: cout << arr[i];
        }
        else{
            std :: cout << arr[i] << ", ";
        }
    }  
    std :: cout << "]" << std :: endl;

    std :: cout << "-----------------------------------------------" << std :: endl;
    return 0; 
}