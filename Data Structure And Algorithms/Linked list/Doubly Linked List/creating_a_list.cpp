#include <iostream>

struct Node{
    int data;
    Node* next;
    Node* prev;

    Node(int value){
        data = value;
        next = nullptr;
        prev = nullptr;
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

void print_list(Node* head){
    Node* current = head;

    while(current != nullptr){
        std :: cout << "[" << current->prev << " - " <<  current->data << " - " << current->next << "]" << std :: endl;
        
        current = current->next;
    }
}

void insert_at_beginning(Node*& head, Node*& tail, int val){
    Node* new_node = new Node(val);

    std :: cout << new_node << std :: endl;

    if(head == nullptr){
        head = new_node;
        tail = new_node;
    }
    else{
        head->prev = new_node;
        new_node->next = head;
        head = new_node;
    }
}

void insert_at_the_end(Node*& head, Node*& tail, int val){
    Node* new_node = new Node(val);

    std :: cout << new_node << std :: endl;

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

void insert_at_nth_position(Node*& head, Node*& tail, int val, size_t pos){
    if(head == nullptr){
        std :: cout << "Empty List!" << std :: endl;
        return;
    }

    if(pos == 1){
        insert_at_beginning(head, tail, val);
        return;
    }
    
    Node* current = head;
    for(size_t i = 1; i < pos - 1; i++){
        current = current->next;

        if(current == nullptr){
            std :: cout << "Invalid Position" << std :: endl;
            return;
        }
    }
    
    Node* new_node = new Node(val);

    new_node->next = current->next;
    if(new_node->next != nullptr){
        new_node->next->prev = new_node;
    }
    else{
        tail = new_node;
    }
    new_node->prev = current;
    current->next = new_node;
}

void delete_at_beginning(Node*& head, Node*& tail){
    if(head == nullptr){
        std :: cout << "Empty List" << std :: endl;
        return;
    }

    if(head == tail){
        delete head;
        head = nullptr;
        tail = nullptr;
        return;
    }

    Node* temp = head;
    
    head = head->next;
    head->prev = nullptr;
    delete temp;
}

void delete_at_end(Node*& head, Node*& tail){
    if(head == nullptr){
        std :: cout << "Empty List" << std :: endl;
        return;
    }

    if(head == tail){
        delete head;
        head = nullptr;
        tail = nullptr;
        return;
    }

    Node* temp = tail;

    tail = tail->prev;
    tail->next = nullptr;
    delete temp;
}

void delete_at_nth_position(listPtr& ptrs, size_t pos){
    if(ptrs.head == nullptr){
        std :: cout << "Empty List!" << std :: endl;
        return;
    }

    if(pos == 1){
        delete_at_beginning(ptrs.head, ptrs.tail);
        return;
    }

    Node* current = ptrs.head;
    for(size_t i = 1; i < pos - 1; i++){
        if(current->next == nullptr){
            std :: cout << "Invalid position" << std :: endl;
            return;
        }

        current = current->next;
    }

    if (current == nullptr || current->next == nullptr){
        std :: cout << "Invalid position" << std :: endl;
        return;       
    }

    Node* temp = current->next;
    if(temp->next != nullptr){
        temp->next->prev = current;
        current->next = temp->next;
    }
    else{
        current->next = nullptr;
        ptrs.tail = current;
    }

    delete temp;
}

void reverse_print(Node* tail){
    Node* current = tail;

    while(current != nullptr){
        if (current->prev == nullptr){
            std :: cout << current->data;
        }
        else{
            std :: cout << current->data << ", ";
        }
        
        current = current->prev;
    }
}

void delete_list(listPtr& list){
    Node* current = list.head;

    while (current != nullptr){
        Node* temp = current->next;
        delete current;
        current = temp;
    }

    list.head = nullptr;
    list.tail = nullptr;
}

int main(){

    int arr[] = {2, 3, 4, 5, 6};
    size_t n = sizeof(arr) / sizeof(arr[0]);

    listPtr ptr = create_doubly_linked_list(arr, n);

    std :: cout << "Original List : \n" << std :: endl;
    print_list(ptr.head);

    std :: cout << "\nReversed List : [";
    reverse_print(ptr.tail);
    std :: cout << "]" << std :: endl;

    std :: cout << "\nAfter insertion : \n" << std :: endl;
    insert_at_beginning(ptr.head, ptr.tail, 89);
    print_list(ptr.head);

    std :: cout << "\nInsertion at the end : " << std :: endl;
    insert_at_the_end(ptr.head, ptr.tail, 90);
    print_list(ptr.head);

    insert_at_nth_position(ptr.head, ptr.tail, 67, 8);
    print_list(ptr.head);

    delete_at_beginning(ptr.head, ptr.tail);
    print_list(ptr.head);

    delete_at_end(ptr.head, ptr.tail);
    print_list(ptr.head);

    delete_at_nth_position(ptr, 10);
    print_list(ptr.head);

    delete_list(ptr);

    return 0;
}