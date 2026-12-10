#include <iostream>

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

Node* find_middle(Node* head){
    Node* current = head;
    int count = 0;
    
    while(current != nullptr){
        count++;

        current = current->next;
    }

    count = count / 2;
    Node* middle = head;

    for(int i = 0; i < count; i++){
        middle = middle->next;
    }

    return middle;
}


Node* find_middle(Node* head){
    if(head == nullptr){
        return nullptr;
    }

    Node* slow = head;
    Node* fast = head;

    while(fast != nullptr){    
        if(fast->next == nullptr){
            return slow;
        }
        
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

bool is_cycle(Node* head){
    Node* slow = head;
    Node* fast = head;

    while(fast != nullptr){

        if(fast->next == nullptr){
            return false;
        }

        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast){
            return true;
        }
    }
    
    return false;
}