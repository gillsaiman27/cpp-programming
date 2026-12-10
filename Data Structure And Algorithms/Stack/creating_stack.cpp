#include <iostream>

// struct stack{
//     int arr[9];
//     int capacity;
//     int top;

//     stack(){
//         capacity = sizeof(arr) / sizeof(arr[0]);
//         top = -1;
//     }
// };

// void push(stack& s, int val){
//     if(s.top == s.capacity - 1){
//         std :: cout << "Error : Stack is FULL!" << std :: endl;
//         return;
//     }

//     s.top++;
//     s.arr[s.top] = val;
// }

// void pop(stack& s){
//     if(s.top == -1){
//         std :: cout << "Error : Stack is EMPTY!" << std :: endl;
//         return;
//     }

//     s.top--;
// }

// void print_arr(const stack& s){
//     if(s.top == - 1){
//         std :: cout << "Empty!" << std :: endl;
//         return;
//     }

//     for(int i = s.top; i >= 0; i--){
//         if(i == s.top){
//             std :: cout << s.arr[i];
//         }
//         else{
//             std :: cout << ", " << s.arr[i];
//         }
//     }
// }

// int main(){
//     stack s;
//     print_arr(s);

//     push(s, 89);
//     push(s, 98);
//     push(s, 57);

//     // pop(s);
//     // pop(s);
//     print_arr(s);
    
//     return 0;
// }


class stack{
private:
    int arr[9];
    int top;
    int capacity;

public:
    stack(){
        arr[9] = {};
        capacity = sizeof(arr) / sizeof(arr[0]);
        top = - 1;
    };

    void push(int val){
        if (top == capacity - 1){
            std :: cout << "Error : Stack is FULL!" << std :: endl;
            return;
        }

        top++;
        arr[top] = val;
    }

    void print_elements(){
        for(int i = top; i >= 0; i--){
            if(i == top){
                std :: cout << arr[i];
            }
            else{
                std :: cout << ", " << arr[i];
            }
        
        }
    }


    
};

stack::stack(/* args */){
}

stack::~stack(){
}
