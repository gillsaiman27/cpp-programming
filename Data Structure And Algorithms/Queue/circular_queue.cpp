#include <iostream>

// struct circular_queue{
//     int arr[10];
//     int capacity;
//     int front;
//     int rear;

//     circular_queue(){
//         capacity = 10;
//         front = -1;
//         rear = -1;
//     }
// };

// void enQueue(circular_queue& q, int val){
//     if(q.front == -1){
//         q.front = 0;
//     }

//     if(q.rear == q.capacity - 1){
//         int next = (q.rear + 1) % q.capacity;

//         if(next == q.front){
//             std :: cout << "Full!" << std :: endl;
//             return;
//         }
//         else{
//             q.rear = next;
//             q.arr[q.rear] = val;
//         }
//     }
//     else{
//         int next = q.rear + 1; 
        
//         if(next == q.front){
//             std :: cout << "Full!" << std :: endl;
//             return;
//         }
//         else{
//             q.rear = next;
//             q.arr[q.rear] = val;
//         }
//     }

//     // if(q.front == - 1){
//     //     q.front = 0;
//     // }

//     // q.rear++;
    
//     // if(q.rear == q.capacity){
//     //     q.rear = 0;
        
//     //     if(q.rear != q.front){
//     //         q.arr[q.rear] = val;
//     //     }
//     //     else{
//     //         q.rear = q.capacity - 1;
//     //         std :: cout << "Queue is FULL!" << std :: endl;
//     //         return;
//     //     }
//     // }
//     // else{
//     //     q.arr[q.rear] = val;
//     // }

//     // if((q.front == 0 && q.rear == q.capacity - 1) || (++q.rear == q.front)){
//     //     std :: cout << "Queue is FUlL!" << std :: endl;
//     //     return;
//     // }

//     // if(q.front == -1){
//     //     q.front = 0;
//     // }

//     // if(q.rear == q.capacity - 1 && q.front != 0){
//     //     q.rear = -1;
//     // }

//     // q.rear++;
//     // q.arr[q.rear] = val;
// }

// void deQueue(circular_queue& q){
//     if(q.front == - 1){
//         std :: cout << "Empty Queue!" << std :: endl;
//         return;
//     }

//     q.front++;

//     if(q.front == q.capacity){
//         q.front = -1;
//         q.rear = -1;
//     }


//     // if((q.front == -1) || q.front == q.rear){
//     //     std :: cout << "Queue is EMPTY!" << std :: endl;
//     //     return;
//     // }

//     // if((q.front == q.capacity - 1)){
//     //     q.front = -1;
//     // }

//     // q.front++;
// }

// void printQueue(circular_queue& q){
//     if(q.front == -1){
//         std::cout << "Queue is EMPTY!" << std::endl;
//         return;
//     }

    
// }

// int main(){
//     circular_queue q;

//     printQueue(q);
// }


struct Queue{
    int arr[10];
    int capacity;
    int front;
    int rear;

    Queue(){
        capacity = 10;
        front = -1;
        rear = -1;
    }
};

void enQueue(Queue& q, int val){
    int temp = (q.rear + 1) % q.capacity;

    if(temp == q.front){
        std :: cout << "Queue is FULL!" << std :: endl;
        return;
    }

    if(q.front == -1){
        q.front = 0;
    }

    q.rear = temp;
    q.arr[q.rear] = val;
}

void deQueue(Queue& q){
    if(q.front == -1){
        std :: cout << "Queue is Empty!" << std :: endl;
        return;
    }
    
    if(q.front == q.rear){
        q.front = -1;
        q.rear = -1;
    }
    else{
        q.front = (q.front + 1) % q.capacity;
    }
}            

void print_queue(const Queue q){
    if(q.front == -1){
        std :: cout << "Empty Queue!" << std :: endl;
        return;
    }

    int i = q.front;
    while(i != q.rear){

        if(i == q.front){
            std :: cout << q.arr[i];
        }
        else{
            std :: cout << ", " << q.arr[i];           
        }

        i = (i+1) % q.capacity;
    }
    std :: cout << ", " << q.arr[i] << "]"<< std :: endl;
    std :: cout <<  "Front : " << q.front << ", Rear : " << i << std :: endl;
}

int main(){
    Queue q;

    enQueue(q, 9);
    enQueue(q, 6);
    enQueue(q, 5);
    enQueue(q, 3);
    enQueue(q, 7);
    enQueue(q, 2);
    enQueue(q, 12);
    enQueue(q, 17);
    enQueue(q, 21);
    enQueue(q, 1);

    std :: cout << "\nQueue elements : [";
    print_queue(q);

    deQueue(q);
    std :: cout << "\nQueue elements : [";
    print_queue(q);

    deQueue(q);
    std :: cout << "\nQueue elements : [";
    print_queue(q);

    enQueue(q, 58);
    std :: cout << "\nQueue elements : [";
    print_queue(q);


    enQueue(q, 79);
    std :: cout << "\nQueue elements : [";
    print_queue(q);


    enQueue(q, 19);
    std :: cout << "\nQueue elements : [";
    print_queue(q);
    return 0;
}