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
int get_height(struct node* root){
    if(root == nullptr){
        return 0;
    }
    return root->height;
}

int get_balance(struct node* root){
    if(root == nullptr){
        return 0;
    }
    return get_height(root->left) - get_height(root->right);
}

struct node* rightRotation(node* root){


}



struct node* leftRotation(node* root){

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
    }
    return root;
    // update the height of the current node
    root->height = 1 + max(get_height(root->left), get_height(root->right));

    // balance the tree
     int balance = get_balance(root);

     //left left case
     if (balance>1 && data<root->left->data){
        leftRotation(root);
     //right right case
      }else if(balance <-1 && root->right->data < data){
        leftRotation(root);
     //LR
      }else if( balance >1 && root->left->data <data){
        leftRotation(root->left);
        rightRotation(root);
        //RL
      }else if (balance<-1 && root->right->data > data){
        rightRotation(root->right);
        leftRotation(root);
        
      }else{
        return root;
      }

    }
void inorder(struct node* root){
    if (root != nullptr){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}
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
    inorder(root);
    return 0;
}