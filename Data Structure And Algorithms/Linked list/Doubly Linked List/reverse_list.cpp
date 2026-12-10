#include <iostream>

struct Node{
    int data;
    Node* prev;
    Node* next;

    Node(int val){
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

struct listPtr{
    Node* head;
    Node* tail;
};

listPtr create_doubly_linked_list(const int arr[], size_t n ){
    Node* head = nullptr;
    Node* tail = nullptr;

    for(size_t i = 0; i < n; i++){
        Node* new_node = new Node(arr[i]);
        
        if(head == nullptr){
            head = new_node;
            tail = new_node;
        }
        else{
            tail->next = new_node;
            new_node->prev = tail;
            tail = new_node;
        }
    }

    return {head, tail};
}

void reverse_list(listPtr& ptr){
    if(ptr.head == nullptr || ptr.head->next == nullptr){
        return;
    }
    
    Node* old_head = ptr.head;
    ptr.tail = old_head;
    Node* current = ptr.head;

    while(current != nullptr){
        Node* temp = current->next;

        current->next = current->prev;
        current->prev = temp;
        if(current->prev == nullptr){
            ptr.head = current;
        }
        
        current = current->prev;
    }
}