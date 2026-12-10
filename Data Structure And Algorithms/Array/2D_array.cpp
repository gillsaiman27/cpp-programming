#include <iostream>
#include <string>

void print_array(const int arr[][3], size_t n1, size_t n2){


    for(int i = 0; i < n1; i++){

        std :: cout << "Row " << i + 1 << " : [";

        for(int j = 0; j < n2; j++){
            if(j == n2 - 1){
                std :: cout << arr[i][j];
            }
            else{
                std :: cout << arr[i][j] << ", ";               
            }
        }

        std :: cout << "]" << std :: endl;
    }   
}

int main(){
    int arr[][3] = {
        {2, 4, 8},
        {3, 6, 12}
    };

    std :: cout << "\n---------------------------------------------------" << std :: endl;

    size_t n1 = sizeof(arr) / sizeof(arr[0]);
    std :: cout << "Size Of array 2D Array : " << n1 << std :: endl;

    size_t n2 = sizeof(arr[0]) / sizeof(arr[0][0]);
    std :: cout << "Size Of each array within 2D array : " << n2 << std :: endl;

    print_array(arr, n1, n2);

    std :: cout << "---------------------------------------------------" << std :: endl;

    return 0;
}