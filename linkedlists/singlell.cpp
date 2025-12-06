#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    //constructor
    Node(int data)
    {
        this->data=data;
        this->next=nullptr;
    }
    //destructor
    ~Node()
    {
        int value =this->data;
        if(this->next!=nullptr)
        {
            delete next;
            this->next=nullptr;
        }
        cout<<"memory is free for node with data "<<value<<endl;
    }
};
void insertion(int data,Node* &head)
{ 
    
    Node* newnode=new Node(data);

    if(head==nullptr)
    {
       head=newnode;
    }
    else{
        Node* temp=head;
        while(temp->next!=nullptr)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        temp=newnode;
    }
}
void insertAtBeginning(int data,Node* &head){
    Node* newnode=new Node(data);
    newnode->next=head;
    head=newnode;
}
void insertAtEnd(int data, Node* &head)
{
    Node* newnode=new Node(data);
    Node *temp=head;
    while(temp->next!=nullptr)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    temp=newnode;
}
void deleteAtBeginning(Node *&head)
{
    Node* temp=head;
head=head->next;
temp->next=nullptr;
delete temp;
}
void deleteAtEnd(Node *head)
{
    Node*temp=head;
   Node *prev=nullptr;
    while(temp->next!=nullptr)
    {   prev=temp;
        temp=temp->next;
    }
    prev->next=nullptr;
    temp->next=nullptr;
    delete temp;
}
void deleteAtPosition(int pos,Node* &head,int count)
{
    if(pos==1)
    {
        deleteAtBeginning(head);
        return;
    }
    if(pos==count)
    {
        deleteAtEnd(head);
        return;
    }
    
    int i=1;
    Node* temp=head;
    Node* prev=nullptr;
    while(i<pos)
    {
        prev=temp;
        temp=temp->next;
        i++;
    }
    prev->next=temp->next;
    temp->next=nullptr;
    delete temp;
}
void insertAtPosition(int data,int pos,Node* &head)
{
    Node* newnode=new Node(data);
    int i=1;
    Node* prev=head;
    while(i<pos-1)
    {
        prev=prev->next;
        i++;
    }
    newnode->next=prev->next;
    prev->next=newnode;
}
void printList(Node *head)
{   int count=0;
    Node *temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
         count++;
        temp=temp->next;
       

    }
    cout<<endl;
    cout<<"length of linked list is:"<<count;
}
int main()
{
 Node* head=nullptr;
insertion(10,head);
insertion(20,head);
insertion(30,head);
insertAtBeginning(5,head);
insertAtEnd(40,head);

printList(head);
cout<<endl;
deleteAtBeginning(head);
printList(head);
cout<<endl;
deleteAtEnd(head);
printList(head);
cout<<endl;
insertAtPosition(100,3,head);
printList(head);
cout<<endl;
insertAtPosition(105,4,head);
printList(head);
cout<<endl;
deleteAtPosition(4,head,4);
printList(head);


}