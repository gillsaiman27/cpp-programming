#include <iostream>
#include <queue>
using namespace std;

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

int count_nodes(Node* root){
    // //--- 1. RECURSIVE METHOD ---
    // if(root == nullptr){
    //     return 0;
    // }

    // return 1 + count_nodes(root->left) + count_nodes(root->right);

    // // --- 2. ITERATIVE METHOD ---
    if(root == nullptr){
        return 0;
    }
    
    queue<Node*> q;
    q.push(root);

    int count = 0;
    while(!q.empty()){
        int size = q.size();
        
        for(int i = 0; i < size; i++){
            Node* current = q.front();
            if(current->left != nullptr){
                q.push(current->left);
            }

            if(current->right != nullptr){
                q.push(current->right);
            }

            q.pop();
            count++;
        }
    }
    return count;
}