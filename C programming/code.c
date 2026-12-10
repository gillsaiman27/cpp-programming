#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

void print_table(int n){
    for(int i = 1; i <= 10; i++){
        printf("%d * %d = %d\n", n, i, n*i);
    }
}

int reverse_integer(int n){
    // int original = n;
    int reverse = 0;

    while(n != 0){
        reverse = reverse*10 + (n % 10);
        n = n / 10;
    }

    // if(original == reverse){
    //     return true;
    // }

    return reverse;
}

float find_average(float arr[], int n){
    float avg = 0;

    for(int i = 0; i < n; i++){
        avg = avg + arr[i];
    }

    avg = avg / n;

    return avg;
}

void heap_elemenst(int n){
    int* ptr = malloc(5 * sizeof(n));

    

}


int main(){
    // int n = 100;
    // print_table(n);

    // n = n / 10;
    // printf("%d", n);

    // int result = reverse_integer(n);
    // if(!result){printf("\nNot Palindrome!");}
    // else{printf("\nPalindrome!");}

    // printf("\nOriginal number: %d", n);
    // printf("\nReversed number: %d", result);
    int u;
    
    printf("Enter number of elements: ");
    scanf("%d", &u);
    
    int arr[u];
    // printf("%d", u);

    for(int i = 0; i < u; i++){
        int element;

        printf("Element %d: ", i+1);
        scanf("%d\n", &element);

        arr[i] = element;
    }
    
    int n = sizeof(arr) / sizeof(arr[0]);
    for(int i = 0; i < n; i++){
        printf("Array element %d: %d\n", i+1, arr[i]);
    }

    // float arr[] = {12, 13.5, 11, 10, 17.3, 22.687};
    // int n = sizeof(arr) / sizeof(arr[0]);
    // float avg = find_average(arr, n);

    // printf("Average: %f", avg);
    
    return 0;
}