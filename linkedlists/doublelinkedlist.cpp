#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    //constructor
    Node(int data)
    {
        this->data=data;
        this->next=nullptr;
        this->prev=nullptr;
    }
};
void insertion(int data, Node* &head){
    Node* newnode=new Node(data);
    if(head==nullptr)
    {
        head=newnode;

    }
    
}
