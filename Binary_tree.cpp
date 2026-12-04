#include<iostream>
using namespace std;
struct node {
    int data ;
    struct node *left;
    struct node *right;
};
struct node *create_Node(){
    struct node*newnode = new struct node;
    int x;
    cout<<"Enter the data (-1 to stop): ";
    cin>>x;
    newnode->left = NULL;
    newnode->right = NULL;
    if(x ==-1){
        return 0;
    }else{
        newnode->data = x;
        cout<<"Enter the data for left child of "<<x<<": ";
        newnode->left = create_Node();
        cout<<"Enter the data for right child of "<<x<<": ";
        newnode->right = create_Node();
    }
    return newnode;
}
int main(){
    struct node *root = NULL;
    root=0;
    root = create_Node();
    return 0;
}