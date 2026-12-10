#include <iostream>

struct Queue{
    int arr[9];
    int capacity;
    int front;
    int rear;

    Queue(){
        capacity = sizeof(arr) / sizeof(arr[0]);
        front = -1;
        rear = -1;
    }
};

void enQueue(Queue& q, int val){
    if(q.rear == q.capacity - 1){
        std :: cout << "Queue is FULL!" << std :: endl;
        return;
    }

    if(q.front == -1){
        q.front = 0;
    }

    q.rear++;
    q.arr[q.rear] = val;
}

void deQueue(Queue& q){
    if(q.front == -1){
        std :: cout << "Queue is EMPTY!" << std :: endl;
        return;
    }

    if(q.front == q.rear){
        q.front = -1;
        q.rear = -1;
    }
    else{
        q.front++;
    }
}

void printQueue(const Queue& q){
    if(q.front == -1){
        std::cout << "Queue is EMPTY!" << std::endl;
        return;
    }

    for(int i = q.front; i <= q.rear; i++){
        std::cout << q.arr[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    Queue q;
    printQueue(q);
    enQueue(q, 90);
    printQueue(q);

    deQueue(q);
    printQueue(q);

    return 0;
}