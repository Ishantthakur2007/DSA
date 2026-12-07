//CIRCULAR LINKED LIST:

#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* Next;
};
Node* Head=NULL;

void create(){
    Node *n1,*n2,*n3;
    n1=new Node();
    n2=new Node();
    n3=new Node();
    n1->data=1;
    n2->data=2;
    n3->data=3;
    Head=n1;
    n1->Next=n2;
    n2->Next=n3;
    n3->Next=n1;

}

void insert_end(int value)
{
    Node* new_node=new Node();
    new_node->data=value;
   if(Head==NULL)
   {
    Head=new_node;
    new_node->Next=Head;       //head points to itself.
    return ;

   }
   Node* temp=Head;
   while(temp->Next!=Head)
   {
    temp=temp->Next;

   }
   temp->Next=new_node;
   new_node->Next=Head;

}

void delete_end (int val)
{
    if(Head==NULL)
    {
        return ;
    }
    Node* current=Head;
    Node* previous=NULL;
    if(Head->data==val)
    {
        Node* temp=Head;
        while(temp->Next!=Head)
        {
            temp=temp->Next;
        }
        if(Head->Next==Head)
        {
            Head=NULL;
        }
        else{
            temp->Next=Head->Next;     //head is skipped.
            Head=Head->Next;    
        }
        delete current;
        return;
    }
    do
    {
        previous=current;
        current=current->Next;
        if(current->data==val)
        {
            previous->Next=current->Next;
            delete current;
            return ;
        }
    }while(current!=Head);

cout<<"value not found";
    

}


void display()
{
    
    if(Head==NULL)
    {
        cout<<"list is empty";
        return ;
    }
    Node* temp = Head;
   do
    {
        cout<<temp->data<<"->";
        temp=temp->Next;
    } while (temp != Head);
}

int main(){
    create();
   // display();
   //insert_end(5);
   delete_end(1);
   display();
    return 0;
}