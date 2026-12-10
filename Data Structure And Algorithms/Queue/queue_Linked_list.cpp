#include <iostream>

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

struct Queue{
    Node* front;
    Node* rear;

    Queue(){
        front = nullptr;
        rear = nullptr;
    }
};

void enQueue(Queue& q, int val){
    Node* new_node = new Node(val);

    if(q.front == nullptr){
        q.front = new_node;
        q.rear = new_node;
        return;
    }

    q.rear->next = new_node;
    q.rear = new_node;
}

void deQueue(Queue& q){
    if(q.front == nullptr){
        std :: cout << "Queue is Empty!\n";
        return;
    }

    Node* temp = q.front;
    q.front = q.front->next;

    if(q.front == nullptr){
        q.rear = nullptr;
    }
    
    delete temp;
}