#include <iostream>
using namespace std;

void rotate_array(int arr[], int n, int k) {

    int k_temp = k;
    if (k >= n){
        k = k % n;
    }   
    cout << "Requested Shift(s) : " << k_temp << endl;
    cout << "Effective Shift(s) : " << k << endl;

    while (k > 0)
    {
        int temp = arr[n - 1];

        for (int i = n - 1; i > 0; i--) 
        {
            arr[i] = arr[i - 1];
        }
        arr[0] = temp;
        
        k--;
    }
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 7;

    cout << "\n----------------------------------------------------" << endl;

    cout << "Original Array     : [";
    for (int i = 0; i < n; i++)
    {
        if (i > 0) cout << ", ";
        cout << arr[i];
    }
    cout << "]" << endl;

    rotate_array(arr, n, k);

    cout << "Rotated Array      : [";
    for (int i = 0; i < n; i++)
    {
        if (i > 0) cout << ", ";
        cout << arr[i];
    }
    cout << "]" << endl;

    cout << "----------------------------------------------------" << endl;

    return 0;
}