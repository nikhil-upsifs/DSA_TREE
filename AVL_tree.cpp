#include<iostream>
using namespace std ;

struct node {
    int data;
    int height;
    node* left;
    node* right;
};

struct node* create_node(int data){
    struct node* new_node = new struct node();
    new_node->data = data;
    new_node->left = nullptr;
    new_node->right = nullptr;
    new_node->height = 1;
    return new_node;
}

struct node* insert_node(struct node* root, int data){
    if(root== nullptr){
        root = create_node(data);
        return root;
    }
    else if(data < root->data){
        root->left = insert_node(root->left, data);
    }
    else if (data > root->data){
        root->right = insert_node(root->right, data);
    }else{
        return root;
    }
    return root;
}


int main (){
    struct node* root = nullptr;
    root = insert_node(root, 10);  
    root = insert_node(root, 5);
    root = insert_node(root, 15);
    root = insert_node(root, 3);
    root = insert_node(root, 7);
    root = insert_node(root, 12);
    root = insert_node(root, 18);
    return 0;
}