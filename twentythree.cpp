//LINKED LIST:

#include<iostream>
using namespace std;
struct Node{
     int data;
     int val;
     Node* Next;

};
Node* Head=NULL;
void create()
{
    int n,value;
    cout<<"enter the number of nodes:";
    cin>>n;
    for(int i=1;i<=n;i++)
    {
           cout<<"enter the values in the nodes:";
           cin>>value;
        

        Node* new_node=new Node();
        new_node->data=value;
        new_node->Next=NULL;
        if(Head==NULL || value<Head->data)               //either null or smaller values.
        {
            new_node->Next=Head;       //push front
            Head=new_node;
        }
        else
        {
            Node* temp=Head;
            while(temp->Next!=NULL && temp->Next->data<value)
            {
                temp=temp->Next;
            }
            new_node->Next=temp->Next;
            temp->Next=new_node;

        }
    }
}
 

void inserted(int val)   //inserted at the end of the linked list.
{ 
    Node* new_node=new Node();
    new_node->data=val;
    new_node->Next=NULL;
    if(Head==NULL)
    {
        Head=new_node;
    }
    else{
              //insert at the end of the linked list
        Node* temp=Head;
        while(temp->Next!=NULL)
        {
            temp=temp->Next;
        }
        temp->Next=new_node;
    }

}
void insertBeginning(Node*& Head, int value) {
    Node* newNode = new Node();   // create new node
    
    newNode->data = value;        // store data
    newNode->Next = Head;         // link to old head
    Head = newNode;               // new node becomes head
}
void insertatposition(Node* & Head, int val, int pos)
{
    if (pos == 1)
    {
        insertBeginning(Head, val);
        
        return ;
    }
    Node *temp = Head;
    for (int i = 1; i < pos - 1; i++)   
    {
        temp = temp->Next;
    }
    Node* new_node = new Node();
    new_node->data=val;
    new_node->Next = temp->Next;
    temp->Next = new_node;
}

int  deleted(int v)
{
    if(Head==NULL)
    {
        cout<<"list is empty";
        return 0;
    }
    if(Head->data==v)
    {
        Node* temp=Head;
        Head=Head->Next;
        delete temp;
        cout<<"deleted sucessfully"<<"\n";
        
    }
    Node* temp=Head;
    if(temp->Next==NULL)
    {
        cout<<"VALUE NOT FOUND"<<"\n";
      
    }
    while(temp->Next!=NULL && temp->Next->data!=v)
    {
        temp=temp->Next;
    }
    Node* del=temp->Next;
    temp->Next=del->Next;
    delete del;
    cout<<"deleted sucessfully"<<"\n";
}
void deletionathead(Node* &Head)
{
    if(Head==NULL)
    {
        cout<<"list is empty";
        return;
    }
    Node* temp=Head;
    Head=Head->Next;
    delete temp;
}
void display()
{
    Node* temp=Head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->Next;
    }
    cout<<"NULL"<<"\n";

}
void search(Node* &Head,int key)
{
    Node* temp=Head;
     int pos=1;

    while(temp!=NULL)
    {
        if(temp->data==key)
        {
           
            cout<<"element found"<<"\n";
            cout<<pos<<"\n";
            return ;
        }
        pos++;
        temp = temp->Next;
    }
    cout<<"element not found"<<"\n";
    
}
int main(){

    
    int n;
    create();
    //display();
    // cout<<"enter the value:";
    // cin>>n;
    // inserted(n);
    // display();
    // insertBeginning(Head, 5);  // Example of inserting at the beginning
    // display();
   
    // insertatposition(Head, 9, 3); // Insert value 9 at position 3
    // display();
    // int b;
    // cout<<"enter the value to delete:";
    // cin>>b;
    // deleted(b);
    // display();
    // deletionathead(Head);
    // display();
    cout<<"enter the value to search:";
    int key;
    cin>>key;
    search(Head,key);
    display();
    return 0;
}