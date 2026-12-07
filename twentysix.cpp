//DOUBLY LINKED LIST:
/*1.DATA->the value stored in the node.
2.Pointer to the next node.
3.Pointer to the previous node.*/

#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* Next;
    Node* pre;
};
Node* Head=NULL;
void insertatend(int value)
{
    Node* new_node=new Node();
    new_node->data=value;
    new_node->Next=NULL;
    if(Head==NULL)
    {


        
        new_node->pre=NULL;
        Head=new_node;
        return ;
    }
    Node* temp=Head;
    while(temp->Next!=NULL)
    {
        temp=temp->Next;
    }
    temp->Next=new_node;
    new_node->pre=temp;

}
void insertatbegining(int val)
{
    Node* new_node=new Node();
    new_node->data=val;
    new_node->pre=NULL;
    new_node->Next=Head;
    if(Head!=NULL)
    {
        Head->pre=new_node;
        Head=new_node;
        
    }

    
}
void insertatposition(Node* Head,int position,int value)
{
    Node* temp=Head;
    if(position==1)
    {
        insertatbegining(value);
        return ;
    }
    for(int i=1;i<position-1;i++)
    {
        if(temp==NULL)
        {
            cout<<"Invalid position";
            return ;
        }
        temp=temp->Next;
    }
    Node* new_node=new Node();
    new_node->pre=temp;
    new_node->data=value;
    new_node->Next=temp->Next;
    if(temp->Next!=NULL)
    {
        temp->Next->pre=new_node;
    }
    temp->Next=new_node;
    return ;
}
void deletionatbegining(Node* &Head)
{
    if(Head==NULL)
    {
        cout<<"list is empty";
        return ;
    }
    Node* temp=Head;
    Head=Head->Next;
    if(Head!=NULL)
    {
        Head->pre=NULL;
    }
    delete temp;
    return ;

}
void deletionatend(Node* Head)
{
    if(Head==NULL)
    {
        cout<<"list is empty";
        return ;
    }
    Node* temp=Head;
    while(temp->Next!=NULL)
    {
        temp=temp->Next;
    }
    temp->pre->Next=NULL;
    delete temp;
    return ;
}
void deletionatposition(Node* Head,int position)
{
    if(Head==NULL)
    {
        cout<<"the list is empty";
        return ;
    }
    Node* temp=Head;
    if(position==1)
    {
        deletionatbegining(value);
    }
    for(int i=1;i<position;i++)
    {
        
    }
}
void create(){
    int n,values;
    cout<<"enter the number of nodes in a linked list:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cout<<"enter the elements in a node:";
        cin>>values;
        insertatend(values);

    }
    cout<<"list created sucessfully:";
}
void display()
{
    if(Head==NULL)
    {
        cout<<"the list is empty";
        return ;
    }
    Node* temp=Head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"<=>";
        temp=temp->Next;
    }

}
int main(){
    create();
    //insertatend(6);
    //insertatbegining(18);
    //insertatposition(Head,3,18);
    //deletionatbegining(Head);
    deletionatend(Head);
    display();
    return 0;
}