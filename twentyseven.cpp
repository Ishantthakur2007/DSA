//STACKS:

#include<iostream>
using namespace std;
#define MAX 500
int stacks[MAX];
int top=-1;    //to check underflow.

void push(int value)
{
    if(top==MAX-1)
    {
        cout<<"stack is overerflow/full"; 
        return ;
    }
    top++;
    stacks[top]=value;
}
void pop()
{
    if(top==-1)
    {
        cout<<"stack is underflow";
        return ;
    }
    cout<<"the deleted element in the stack is :"<<stacks[top]<<"\n";
    top--;
}
void peek()
{
    cout<<"the peek element of the stack is :"<<stacks[top];

}
void display(){
    if(top==-1)
    {
        cout<<"stacks is empty/underflow";
        return ;
    }
    cout<<"\nthe stacks elements are:";
    for(int i=top;i>=0;i--)
    {
        cout<<stacks[i]<<"\n";
    }

}
int main()
{
    int n,values;
    cout<<"enter the number of elements in the stacks:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"the elements in the stacks are :";
        cin>>values;
        push(values);
    }
    pop();
    peek();
    display();
}


//QUEUES:

#include<iostream>
using namespace std;
#define MAX 500
int queue[MAX];
int rear=-1;
int front=-1;
void create_queue()
{
    int n,values;
    cout<<"enter the number of elements in the queue:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"enter the elements in the queue :";
        cin>>values;
        if(front==-1)
        {
            front=0;
        }
        rear++;
        queue[rear]=values;
    }
}
void enqueue(int value)              // insertion.
{
    if(rear==MAX-1)
    {
        cout<<"queue is overflow/full";
        return ;
    }
    if(front==-1)        //if queue is empty make front zero so that element can be inserted.
    {
        front++;
    }
    rear++;
    queue[rear]=value;
    cout<<"value is inserted in the queue:"<<value<<"\n";
}
void dequeue()
{
    if(front==-1 || front>rear)
    {
        cout<<"queue is empty";
        return;

    }
    cout<<"the deleted element in the queue is :"<<queue[front]<<"\n";
    front++;
    if(front>rear)    //if queue becomes empty then reset the queue.
    {
        front=-1;
        rear=-1;
    }

}
void peek()
{
    if(front==-1)
   {
    cout<<"queue is underflow/empty";
    return ;
   }
   cout<<"the front element in the queue is "<<queue[front]<<endl;
}

void display()
{
    if(front==-1)
    {
        cout<<"the queue is empty";
        return ;
    }
    cout<<"the queue elements are:";
    for(int i=front;i<=rear;i++)
    {
        cout<<queue[i]<<"\n";
    }

}
int main(){
    create_queue();
    //int b;
    //cout<<"enter the value you want to insert in the queue:";
    //cin>>b;
    //enqueue(b);
    //dequeue();
    peek();
    display();
    return 0;
}

