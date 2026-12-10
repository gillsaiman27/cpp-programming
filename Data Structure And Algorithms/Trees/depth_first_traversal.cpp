#include <iostream>
#include <stack>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(char c){
        data = c;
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

void Pre_order(Node* root){
    if(root == nullptr){
        return;
    }

    cout << root->data << endl;

    Pre_order(root->left);
    Pre_order(root->right);
}

void In_order(Node* root){
    if(root == nullptr){
        return;
    }

    // In_order(root->left);
    // cout << root->data << endl;
    // In_order(root->right);

    stack<Node*> s;
    s.push(root);

    while(root != nullptr || !s.empty()){
        root = root->left;
        if(root !=  nullptr){
            s.push(root);
        }
        else{
            root = s.top();
            s.pop();
            cout << root->data << endl;

            if(root->right != nullptr){
                root = root->right;
                s.push(root);
            }
        }
    }
}

void Post_order(Node* root){
    if(root == nullptr){
        return;
    }

    Post_order(root->left);
    Post_order(root->right);
    cout << root->data << endl;
}

int main(){

    Node* root = nullptr;
    // insert(root, 'F');
    // insert(root, 'D');
    // insert(root, 'J');
    // insert(root, 'K');
    // insert(root, 'E');
    // insert(root, 'B');
    // insert(root, 'G');

    insert(root, 10);
    insert(root, 6);
    insert(root, 7);
    insert(root, 14);



    Pre_order(root);
    cout << " " << endl;

    In_order(root);
    cout << " " << endl;

    Post_order(root);
    return 0;
}