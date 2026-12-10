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

int find_min(Node* root){
    if(root == nullptr){
        return -1;
    }

    Node* current = root;

    while(current->left != nullptr){
        current = current->left;
    }
    
    return current->data;
}

int find_max(Node* root){
    if(root == nullptr){
        return -1;
    }

    while(root->right != nullptr){
        root = root->right;
    }

    return root->data;
}