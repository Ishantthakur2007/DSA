//  CIRCULAR LINKED LIST:

#include<iostream>
using namespace std;
struct Node{
    Node* Next;
    int data;

};
Node* Head=NULL;
Node* temp=NULL;
void create(){
    int n,value;
    cout<<"enter the number of nodes in a linked list:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cout<<"enter the elements in the linked list:";
        cin>>value;
        Node* new_node=new Node();
        new_node->data=value;
        if(Head==NULL)
        {
            Head=new_node;
            new_node->Next=Head;
            temp=Head;    //temp is the last node.
        }
        else{
            temp->Next=new_node;
            new_node->Next=Head;
            temp=new_node;

        }
    }
    cout<<"list created sucessfully:";
}
void insertatend(int val)
{
    Node* new_node=new Node();
    new_node->data=val;
    if(Head==NULL)
    {
        Head=new_node;
        new_node->Next=Head;       //heads points to itself.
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
void insert_position(Node* Head,int position,int value)
{
    Node* new_node=new Node();
    new_node->data=value;
    if(position==1)
    {
        if(Head==NULL)
        {
            Head=new_node;
            new_node->Next=Head;
            return ;
        }
        Node* temp=Head;
        while(temp->Next!=Head)
        {
            temp=temp->Next;
        }
        new_node->Next=Head;
        temp->Next=new_node;
        new_node=Head;
    }
    Node* temp=Head;
    for(int i=1;i<position-1;i++)
    {
        temp=temp->Next;
    }
    new_node->Next=temp->Next;
    temp->Next=new_node;


}
void deletionathead(Node* &Head)
{
    Node* temp=Head;
    if(Head==NULL)
    {
         cout<<"list is empty";
         return ;
    }
    if(Head->Next==Head)
    {
        delete Head;
        Head=NULL;
        return ;
    }
    while(temp->Next!=Head)
    {
        temp=temp->Next;

    }
    temp->Next=Head->Next;
    delete Head;
    Head=temp->Next;
}
void deletion_position(Node* &Head,int position)
{
    Node* current=Head;
    Node* previous=NULL;
    for(int i=1;i<position;i++)
    {
        previous=current;
        current=current->Next;
        if(current==Head)
        {
            cout<<"invalid position";
            return ;
        }

    }
    previous->Next=current->Next;
    delete current;
    cout<<"deleted sucessfully";
}
void search(Node* Head,int key)
{
    int position=1;
    if(Head==NULL)
    {
        cout<<"list is empty";
        return ;
    }
    Node* temp=Head;
    do{
        if(temp->data==key)
        {
            cout<<"element found at the position"<<position<<"\n";
            return ;

        }
        temp=temp->Next;
        position++;
        
    } while (temp != Head);
    cout << "not found";
}
void display(){
    if(Head==NULL)
    {
        cout<<"list is empty";
        return ;
    }
    Node* temp=Head;
   do{
        cout<<temp->data<<"->";
        temp=temp->Next;
   } while (temp != Head);
   
   }
   int main()
   {
    create();
    //insertatend(6);
    //insert_position(Head,3,18);
    //deletionathead(Head);
    //deletion_position(Head,2);
    search(Head,5);
    display();
   }