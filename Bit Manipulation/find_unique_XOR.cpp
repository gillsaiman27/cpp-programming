#include <iostream>

// --- WHEN EXACTLY ONE UNIQUE NUMBER APPEARS ---
int find_unique_element(const int arr[], size_t n){
    int unique = 0;

    for(int i = 0; i < n; i++){
        unique = unique ^ arr[i];
    }
    return unique;
}


// --- WHEN EXACTLY TWO UNIQUE NUMBERS APPEAR ---
int find_unique_element(const int arr[], size_t n){
    
}

int main(){
    int arr[] = {1, 2, 5, 2, 1};
    size_t n = sizeof(arr) / sizeof(arr[0]);

    int result = find_unique_element(arr, n);
    std :: cout << result;
    return 0;
}