#include <iostream>
#include <string>

int main(){
    
    std :: cout << "\n-------------------------------------------------" << std :: endl;
    // --- POINTERS WITH INTEGER ---

    // int a = 7;
    // int* ptr = &a;
    // int v = *ptr;     
    
    // std :: cout << "a  : " << a << std :: endl;  
    // std :: cout << "Address of 'a'  : " << &a << std :: endl;
    
    // *ptr = 9;
    // std :: cout << "\na  : " << a << std :: endl; 
    // std :: cout << "Address of 'a'  : " << ptr << std :: endl;
    
   
    // // --- Pointer Arithmetic ---
    // std :: cout << "\nptr      : " << ptr << std :: endl; 
    // ptr = ptr + ;
    // std :: cout << "ptr + 1  : " << ptr << std :: endl;
    // std :: cout << "Value at (ptr + 1) : " << *(ptr) << std :: endl;




    // --- POINTERS WITH CHAR --- 

    // // --- CHARACTER ARRAYS AND POINTERS ---
    // char c[20];
    // c[0] = 'S';
    // c[1] = 'i';
    // c[2] = 'm';
    // c[3] = 'o';
    // c[4] = 'n';
    // c[5] = '\0';
    // std :: cout << c;

    // std :: cout << "\nAddress 1 : " << static_cast<void*>(c)   << "\nChar : " << (*c)     << std :: endl;
    // std :: cout << "Address 2 : " << static_cast<void*>(c + 1) << "\nChar : " << *(c + 1) << std :: endl;
    // std :: cout << "Address 3 : " << static_cast<void*>(c + 2) << "\nChar : " << *(c + 2) << std :: endl;
    // std :: cout << "Address 4 : " << static_cast<void*>(c + 3) << "\nChar : " << *(c + 3) << std :: endl;
    // std :: cout << "Address 5 : " << static_cast<void*>(c + 4) << "\nChar : " << *(c + 4) << std :: endl;
    // std :: cout << "Address 6 : " << static_cast<void*>(c + 5) << "\nChar : " << *(c + 5) << std :: endl;
    

    
    // --- Accessing each byte of int type variable ---
    // int a = 1025;       // 0000 0000  | 0000 0000  | 0000 00100  | 0000 0001
                           // --------------------------------------------------
                           // byte 3     | byte 2     | byte 1      | byte 0

    // int* ptr = &a;
    // std :: cout << "Address : " << ptr;
    // std :: cout << "\na : " << *ptr << std :: endl;

    // Typcasting
    // char* p;
    // p = reinterpret_cast<char*>(ptr);

    // // --- 1. Accessing using indexing ---                       
    // std :: cout << "\nAddress    : " << static_cast<void*>(p)  << std :: endl; 
    // std :: cout << "Byte 0 value : " << static_cast<int>(p[0]) << std :: endl; 
    // std :: cout << "Byte 1 value : " << static_cast<int>(p[1]) << std :: endl; 


    // --- 2. Accessing Using Pointer arithmetic : CHAR --- 

    // char* p1 = p + 1;
    // char* p2 = p1 + 1;
    // char* p3 = p2 + 1;
    // std :: cout << "\nAddress    : "  << static_cast<void*>(p1)  << std :: endl; 
    // std :: cout << "Byte 1 value : "  << static_cast<int> (*p1)   << std :: endl;
    
    // std :: cout << "\nAddress    : "  << static_cast<void*>(p2)  << std :: endl; 
    // std :: cout << "Byte 2 value : "  << static_cast<int> (*p2)   << std :: endl; 

    // std :: cout << "\nAddress    : "  << static_cast<void*>(p3)  << std :: endl; 
    // std :: cout << "Byte 3 value : "  << static_cast<int> (*p3)   << std :: endl;







    // //--- POINTERS WITH STRING ---
    // std :: string name = "Simon";
    // std :: string* ptr = &name;

    // int count = 0;
    // for(int x : name){
    //     count++;
    // }

    // std :: cout << "Name : ";
    // for(int i = 0; i < count; i++){
    //     if(i == count - 1 ){
    //         std :: cout << name[i] << std :: endl;
    //     }
    //     else{
    //         std :: cout << name[i];       
    //     }
    // }
    
    // std :: cout << "Length  : " << count << std :: endl;
    // std :: cout << "&Name   : " << &name << std :: endl;
    
    // std :: cout << "ptr     : " << ptr << std :: endl;
    // std :: cout << "*ptr    : " << *(ptr) << std :: endl;

    // std :: cout << "&ptr    : " << &ptr << std :: endl;
    
    // // //--- Accessing each character of a string --- 
    // char* p;
    // p = &name[0];       // Important step : pointing to first character of a string
    // std :: cout << "&name[0] : " << &name[0] << std :: endl;
    // std :: cout << "p  : " << p << std :: endl;


    // std :: cout << "\nAddress 0 : " << static_cast<void*>(p) << " -> ";
    // // std :: cout << "Char 0  : " << (p[0]) << std :: endl;
    // // --- OR --- 
    // std :: cout << "Char 0  : " << *(p) << std :: endl;

    // std :: cout << "Address 1 : " << static_cast<void*>(p+1) << " -> ";
    // // std :: cout << "Char 1  : " << (p[1]) << std :: endl;
    // // --- OR --- 
    // std :: cout << "Char 1  : " << *(p + 1) << std :: endl;

    // std :: cout << "Address 2 : " << static_cast<void*>(p+2) << " -> ";
    // // std :: cout << "Char 2  : " << (p[2]) << std :: endl;
    // // --- OR --- 
    // std :: cout << "Char 2  : " << *(p + 2) << std :: endl;

    // std :: cout << "Address 3 : " << static_cast<void*>(p+3) << " -> ";
    // // std :: cout << "Char 3  : " << (p[3]) << std :: endl;
    // // --- OR --- 
    // std :: cout << "Char 3  : " << *(p + 3) << std :: endl;

    // std :: cout << "Address 4 : " << static_cast<void*>(p+4) << " -> ";
    // // std :: cout << "Char 4  : " << (p[4]) << std :: endl;
    // // --- OR --- 
    // std :: cout << "Char 4  : " << *(p + 4) << std :: endl;







    // // --- POINTERS WITH 1-D ARRAY ---
    // int arr[] = {2, 4, 1, 5, 3};
    // int* ptr = arr;         // ptr pointing to entire array
    // int* p = &arr[0];       // pointing to first element in the array.
    // int n = sizeof(arr) / sizeof(*p);
    
    // std :: cout << "Array Address : " << arr << std :: endl;
    // std :: cout << "Array size    : " << sizeof(arr) << " bytes" << std :: endl;
    // std :: cout << "No. of elements  : " << n << std :: endl;

    // std :: cout << "Array  : [" ;
    // while (n != 0){
    //     if(n == 1){
    //         std :: cout << *p;
    //     }
    //     else{           
    //         std :: cout << *p << ", ";
    //     }
    //     n--;
    //     p++;
    // }
    // std :: cout << "]" << std :: endl;




    // // --- POINTERS WITH 2D ARRAY --- 
    int arr[2][3] = {
        {7, 2, 9}, 
        {4, 3, 8}
    };
    int n = sizeof(arr[0]) / sizeof(arr[0][0]);
    std :: cout << "SIZE OF ROW 1 : " << n << std :: endl;
    
    int (*ptr)[3] = arr;
    std :: cout << "Outer array-element Pointer : " << ptr << "   ---> Base Address" << std :: endl;
    std :: cout << "Inner array-element Pointer : " << *ptr<< "   ---> Base Address" <<std :: endl;
    
    int* col_ptr = *ptr;

    // --- ROW 1 LOOP --- 
                                    
    std :: cout << "Row 1 : {";
    while (n > 0){
        if (n == 1){
            std :: cout << *col_ptr;
        }
        else{
            std :: cout << *col_ptr << ", ";
        }
        n--;
        col_ptr++;
    }
    std :: cout << "}" << std :: endl;


    // --- ROW 2 LOOP ---
     
    n = sizeof(arr[1]) / sizeof(arr[1][0]);
    std :: cout << "SIZE OF ROW 2 : " << n << std :: endl;

    col_ptr = *(ptr + 1);
    std :: cout << "Row 2 : {";
    while (n != 0){
        if (n == 1){
            std :: cout << *col_ptr;
        }
        else{
            std :: cout << *col_ptr << ", ";
        }
        n--;
        col_ptr++;
    }
    std :: cout << "}" << std :: endl;


    

    std :: cout << "-------------------------------------------------" << std :: endl;
    return 0;
}
