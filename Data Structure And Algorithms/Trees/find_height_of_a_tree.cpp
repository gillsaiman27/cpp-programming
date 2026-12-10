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

int find_height(Node* root){
    if(root == nullptr){
        return 0;
    }

    int height = 0;
    queue<Node*> q;

    q.push(root);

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
        }
        height++;
    }
    return height;
}