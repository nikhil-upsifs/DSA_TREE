#include<iostream>
using namespace std;
class Node{
    int data;
    Node *next;
    public:
        Node(int x){
            data = x;
            next = NULL;
        }
    
    void create(){
        int x;
        cout<<"Enter data:"<<endl;
        cin>>x;
        Node *newnode = new Node(x);
        Node *head , *temp;
        head=0;
        newnode->next=0;
        if(head==0){
            temp=head=newnode;
        }else{
            temp->next=newnode;
            temp=newnode;
        }
    }
};

int main (){
    Node obj(0),obj1(1);
    obj.create();
    obj1.create();
    return 0;
}