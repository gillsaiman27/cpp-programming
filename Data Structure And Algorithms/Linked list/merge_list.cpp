#include <iostream>

struct Node{
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

Node* create_list(Node* head, int arr1[], int size){
    Node* current = head;

    for(int i = 0; i < size; i++){
        Node* new_node = new Node(arr1[i]);

        if(head == nullptr){
            head = new_node;
        }
        else{
            current->next = new_node;   
            current = new_node;
        }
    }
    
    return head;
}

void merge_Lists(Node* head1, Node* head2){
    if(head1 == nullptr || head2 == nullptr){
        return;
    }

    Node* current1 = head1;
    Node* current2 = head2;

    Node* prev = nullptr;

    while(current1 != nullptr || current2 != nullptr){
        
        if(current2->data < current1->data){
            Node* temp = current2->next;

            current2->next = current1;
            if(head1 == current1){
                head1 = current2;
            }
        }
        else{
            prev = current1;
            current1 = current1->next;
        }
    }
}