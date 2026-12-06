#include<iostream>
#include"Binary_tree.h"
using namespace std;


void preorder(struct node *root){
    if(root!=NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}
void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}

int main (){
    struct node *root = NULL;
    root = create_Node();
    cout<<"Preorder is :";
    preorder(root);
    cout<<"\nInorder is :"; 
    inorder(root);
    cout<<"\nPostorder is :";
    postorder(root);
}