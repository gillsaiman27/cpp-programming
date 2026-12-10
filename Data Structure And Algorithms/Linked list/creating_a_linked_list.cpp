// #include <iostream>

// struct Node{
//     int data;
//     Node* next;

//     Node(int val){
//         data = val;
//         next = nullptr;
//     }
// };

// struct ListPtr{
//     Node* head;
//     Node* tail;
// };

// ListPtr create_linked_list(const int arr[], size_t n){
//     Node* head = nullptr;
//     Node* tail = nullptr;

//     for(size_t i = 0; i < n; i++){
//         Node* new_node = new Node(arr[i]);

//         if (head == nullptr){
//             head = new_node;
//             tail = new_node;
//         }
//         else{
//             tail->next = new_node;
//             tail = new_node;
//         }  
//     }

//     return {head, tail};
// }

// void insert_at_the_beginning(Node*& head, Node*& tail,  int val){

//     Node* new_node = new Node(val);

//     if(head == nullptr){
//         head = new_node;
//         tail = new_node;
//     }
//     else{
//         new_node->next = head;
//         head = new_node;
//     }
// }

// void instert_at_the_end(Node*& head, Node*& tail, int val){
    
//     Node* new_node = new Node(val);

//     if(head == nullptr){
//         head = new_node;
//         tail = head;
//     }
//     else{
//         tail->next = new_node;
//         tail = new_node;
//     }
// }

// void insert_at_nth_position(Node*& head, Node*& tail, int val, size_t pos){
    
//     if(pos == 1){
//         insert_at_the_beginning(head, tail, val);
//         return;
//     }
    
//     Node* current = head;
    
//     int i = 1;
//     while(i != pos - 1){
        
//         if(current == nullptr){
//             std :: cout << "\nInvalid position" << std :: endl;
//             std :: cout << "Possible postions : 1 to " << i << std :: endl;
//             return;
//         }
        
//         current = current->next;
//         i++;
//     }
    
//     if(current == nullptr){
//         std :: cout << "\nInvalid position" << std :: endl;
//         std :: cout << "Possible postions : 1 to " << i << std :: endl;
//         return;
//     }
    
//     Node* new_node = new Node(val);
    
//     new_node->next = current->next;
//     current->next = new_node;
    
//     if(new_node->next == nullptr){
//         tail = new_node;
//     }
// }

// int count_nodes(Node* head){
//     int count = 0;
//     Node* current = head;

//     while(current != nullptr){
//         current = current->next;
//         count++;
//     }

//     return count;
// }

// void reverse_list(Node*& head, Node*& tail){

//     if(head == nullptr || head == tail){
//         return;
//     }

//     Node* current = head;
//     Node* previous = nullptr;

//     while(current != nullptr){

//         Node* next_node = current->next;

//         current->next = previous;

//         previous = current;
//         current = next_node;     
//     }

//     tail = head;
//     head = previous;   
// }
 
// void print_linked_list(Node* head){

//     if(head == nullptr){
//         std :: cout << "List is empty!"<< std :: endl;
//     }
//     else{
//         Node* current = head;

//         std :: cout << "Linked List : [";
//         while(current != nullptr){
            
//             if(current->next == nullptr){
//                 std :: cout << current->data;
//             }
//             else{
//                 std :: cout << current->data << ", ";
//             }
//             current = current->next;
//         }
//         std :: cout << "]" << std :: endl;
//     }
// }

// void delete_lst(Node*& head, Node*& tail){

//     Node* current = head;

//     while (current != nullptr){
//        Node* next = current->next;
//        delete current;
//        current = next;
//     }  
    
//     head = nullptr;
//     tail = nullptr;
// }

// int main(){

//     int arr[] = {1, 2, 3, 4, 5};
//     size_t n = sizeof(arr) / sizeof(arr[0]);

//     ListPtr pairs = create_linked_list(arr, n);

//     std :: cout << std :: endl;

//     std :: cout << "Head : " << pairs.head << std :: endl;
//     std :: cout << "Tail : " << pairs.tail << std :: endl;

//     print_linked_list(pairs.head);

// // ----- INSERT AT THE BEGINNING -----
//     insert_at_the_beginning(pairs.head, pairs.tail, 0);
//     print_linked_list(pairs.head);
    
//     insert_at_the_beginning(pairs.head, pairs.tail, -1);
//     print_linked_list(pairs.head);



// // ----- INSERT AT THE END ------
//     instert_at_the_end(pairs.head, pairs.tail, 6);
//     print_linked_list(pairs.head);

//     instert_at_the_end(pairs.head, pairs.tail, 7);
//     print_linked_list(pairs.head);



// // ----- INSERT AT THE NTH POSITION -----
//     insert_at_nth_position(pairs.head, pairs.tail, 99, 1);
//     print_linked_list(pairs.head);

//     insert_at_nth_position(pairs.head, pairs.tail, 89, 11);
//     print_linked_list(pairs.head);



// // ----- REVERSE LIST -----
//     reverse_list(pairs.head, pairs.tail);
//     print_linked_list(pairs.head);

//     std :: cout << std :: endl;

//     delete_lst(pairs.head, pairs.tail);

//     return 0;     
// }

#include <iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* AddSum(ListNode* l1, ListNode* l2){
    ListNode* head = nullptr;
    ListNode* temp = nullptr;

    int new_val = 0;
    while(l1 != nullptr || l2 != nullptr){
        new_val = l1->val + l2->val;
        
        ListNode* new_node = new ListNode(new_val);
    
        if(head == nullptr){
            head = new_node;
            temp = head;
        }
        else{
            temp->next = new_node;
            temp = new_node;
        }

        l1 = l1->next;
        l2 = l2->next;
    }

    return head;
}

void print_linked_list(ListNode* head){

    if(head == nullptr){
        std :: cout << "List is empty!"<< std :: endl;
    }
    else{
        ListNode* current = head;

        std :: cout << "Linked List : [";
        while(current != nullptr){
            
            if(current->next == nullptr){
                std :: cout << current->val;
            }
            else{
                std :: cout << current->val << ", ";
            }
            current = current->next;
        }
        std :: cout << "]" << std :: endl;
    }
}

int main(){

    // ListNode* l1 = new ListNode(1);
    // l1->next = new ListNode(0);
    // l1->next->next = new ListNode(4);

    // ListNode* l2 = new ListNode(3);
    // l2->next = new ListNode(7);
    // l2->next->next = new ListNode(5);

    // ListNode* result = AddSum(l1, l2);

    // print_linked_list(result);


    return 0;
}
