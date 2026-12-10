#include <iostream>

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

void insert(Node*& root, int val){

    Node* new_node = new Node(val);
    
    if(root == nullptr){
        root = new_node;
        return;
    }
    Node* current = root;
    bool is_inserted = false;

    while(!is_inserted){
        if(val <= current->data){
            if(current->left != nullptr){
                current = current->left;
            }
            else{
                current->left = new_node;
                is_inserted = true;
            }
        }
        else{
            if(current->right != nullptr){
                current = current->right;
            }
            else{
                current->right = new_node;
                is_inserted = true;
            }
        }
    }
}

int main(){
    Node* root = nullptr;
}
