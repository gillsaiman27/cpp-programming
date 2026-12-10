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

Node* delete_node(Node* root, int val){
    if(root == nullptr){
        return 0;
    }

    // 1. Search for the key
    if(val < root->data){
        root->left = delete_node(root->left, val);
    }
    else if(val > root->data){
        root->right = delete_node(root->right, val);
    }
    else{
        //---the node had been found and Now follows deletion process---

        //1. Case 1 : Leaf Node
        if(root->left == nullptr && root->right == nullptr){
            delete root;
            return nullptr;
        }

        // 2. Case 2 : One Child
        if(root->left != nullptr && root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        if(root->left == nullptr && root->right != nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        
        // 3. Case 3 : Two children
        Node* successor = root->right;
        while(successor->left != nullptr){
            successor = successor->left;
        }
        root->data = successor->data;
        
        root->right = delete_node(root->right, successor->data);
    }
    return root;
}
