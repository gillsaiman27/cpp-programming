#include <iostream>
using namespace std;

bool is_anagram(int arr1[], int size1, int arr2[], int size2){
    
    if (size1 != size2){
        return false;
    }

    for(int i = 0; i < size1; i++){
        int count1 = 0;
        for(int j = 0; j < size2; j++){
            if(arr1[i] == arr2[j]){
                count1++;
            }
        }       
        int count2 = 0;
        for(int x = 0; x < size1; x++){
            if(arr1[i] == arr1[x]){
                count2++;
            }
        }
        if (count1 != count2){
            return false;
        }
    }
    return true;
}   

int main(){   
    int arr1[] = {2, 7, 1, 4, 3, 5};
    int arr2[] = {7, 5, 4, 1 ,2, 3};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    bool result = is_anagram(arr1, size1, arr2, size2);

    cout << "---------------------------------------------" << endl;
    cout << "First Array  : [";
    for(int i = 0; i < size1; i++){
        if(i == size1 - 1){
            cout << arr1[i] << "]" << endl;
        }
        else{
            cout << arr1[i] << ", ";
        }
    }

    cout << "Second Array : [";
    for(int j = 0; j < size2; j++){
        if(j == size2 - 1){
            cout << arr2[j] << "]" << endl;
        }
        else{
            cout << arr2[j] << ", ";
        }
    }
    if (result){
        cout << "Result : 'Anagram'" << endl;
    }
    else{
        cout << "Result : 'Not anagram'" << endl;       
    }

    cout << "---------------------------------------------" << endl;
    return 0;
}