#include <iostream>

void remove_duplicates(int arr[], int n){}

int main(){
    int arr[] = {2, 5, 7, 2, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    std :: cout << "-----------------------------------------------" << std :: endl;

    std :: cout << "Original Array : [";
    for(int x = 0; x < n; x++){
        if (x == n - 1){
            std :: cout << arr[x];
        }
        else{
            std :: cout << arr[x] << ", ";
        }
    }   
    std :: cout << "]" << std :: endl;

    remove_duplicates(arr, n);
    
    std :: cout << "Updated Array  : [";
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