#include <iostream>

/*
                                                
    || 1       | 2      | 3      || 4      | 5        | 6         ||
   200        204      208       212       216       220         224

    arr[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    arr[0] = {1, 2, 3}  -  arr[0][0] = 1, arr[0][1] = 2, arr[0][2] = 3 
    arr[1] = {4, 5 ,6}  -  arr[1][0] = 4, arr[1][1] = 5, arr[1][2] = 6

    int (*ptr)[3] = arr = 200 
    arr + 1 = 200 + 3*4 = 212

*/

int print_sum(int arr[][3], size_t n){
    int result = 0;

    int (*ptr)[3] = arr;
    int* p = *ptr;
    int* end = p + n;

    while(p != end){
        result += *(p);
        p++;
    }

    return result;
}

int main(){

    int arr[2][3] ={
        {1, 2, 3},
        {4, 5, 6}
    };

    int (*ptr)[3] = arr;

    size_t n = (sizeof(arr) / sizeof(arr[0][0])) ;

    std :: cout << "\n-----------------------------------------------" << std :: endl;

    int result = print_sum(arr, n);
    std :: cout << "Sum : " << result << std :: endl;
    
    std :: cout << "-----------------------------------------------" << std :: endl;
    
    return 0;
      
}



// --- TESTING DATA ---
// std :: cout << "1st Element : " << (*(*ptr)) << std :: endl;
// std :: cout << "2nd Element : " << (*(*ptr + 1)) << std :: endl;
// std :: cout << "3rd Element : " << (*(*ptr + 2)) << std :: endl;
// std :: cout << "4th Element : " << (*(*ptr + 3)) << std :: endl;
// std :: cout << "5th Element : " << (*(*ptr + 4)) << std :: endl;
// std :: cout << "6th Element : " << (*(*ptr + 4)) << std :: endl;

// std :: cout << ptr + 1 << std :: endl;
// std :: cout << arr << std :: endl;

// std :: cout << n0 << std :: endl;
// std :: cout << n1 << std :: endl;
// std :: cout << n2 << std :: endl;
