#include <iostream>

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

struct Stack{
    Node* top;

    Stack(){
        top = nullptr;
    }
};

void push(Stack& s, int val){
    Node* new_node = new Node(val);

    new_node->next = s.top;
    s.top = new_node;
}

void pop(Stack& s){
    if(s.top == nullptr){
        std :: cout << "Empty List\n";
        return;
    }

    Node* temp = s.top;
    s.top = s.top->next;

    delete temp;
}
