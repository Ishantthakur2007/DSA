//BINARY TREES:

/*#include<iostream>
using namespace std;
struct Node{
    int data;
    Node*left;
    Node*right;
};
Node*create_node(int value)
{
    Node*new_node=new Node;
    new_node->data=value;
    new_node->left=NULL;
    new_node->right=NULL;
    return new_node;

}
void display(Node*root)
{
    if(root==NULL)
    {
        return ;
    }
    cout<<root->data<<" ";
    display(root->left);
    display(root->right);
}
int main(){
    int value;
    cout<<"enter the root elements:";
    cin>>value;
    Node *root = create_node( value); // to create the new node.
    cout<<"enter the left of "<<root->data<<":";
    cin>>value;
    root->left=create_node(value);
    cout<<"enter the right of "<<root->data<<":";
    cin>>value;
    root->right=create_node(value);
    cout<<"enter the root left of "<<root->left->data<<":";
    cin>>value;
    root->left->left=create_node(value);
    cout<<"enter the root right of "<<root->right->data<<":";
    cin>>value;
    root->left->right=create_node(value);
    cout<<"display the binary tree:";
    display(root);
    return 0;

}*/

//BINARY SEARCH TREE:

#include<iostream>
using namespace std;
struct Node{
    int data;
    Node*left;
    Node*right;
};
Node*create_node(int value)
{
    Node*new_node=new Node;
    new_node->data=value;
    new_node->left=NULL;
    new_node->right=NULL;
    return new_node;
}
Node*insert_node(Node*root,int value)
{
    if(root==NULL)
    {
        return create_node(value);
    }
    if(value<root->data)
    {
        root->left=insert_node(root->left,value);
    }
    else{
        root->right=insert_node(root->right,value);
}
return root;
}
void display(Node*root)
{
    if(root==NULL)
    {
        return ;
    }
    cout<<root->data<<" ";
    display(root->left);
    display(root->right);
}
void preorder(Node*root)
{
    if(root==NULL)
    {
        return ;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right); 

    
}
void postorder(Node*root)
{
    if(root==NULL)
    {
        return ;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data;
}
void inorder(Node*root)
{
    if(root==NULL)
    {
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
    
}
void search(Node*root,int v)
{
    if(root==NULL)
    {
        cout<<"value not found"<<endl;
        return ;
    }
   if(root->data==v)
   {
    cout<<"value found at the root";
    return ;
   }
   Node*current=root;
   while(current!=NULL)
   {
    if(v<current->data)
    {
        if(current->left==NULL)
    {
        cout<<"value not found";
        return ;
    }
    if(current->left->data==v)
    {
        cout<<"value found"<<endl;
        cout<<"it is the left child of the "<<current->data<<endl;
        return ;
    }
    current=current->left;
    }
    else{
        if(current->right==NULL)
        {
            cout<<"value not found";
            return ;
        }
        if(current->right->data==v)
        {
            cout<<"value found"<<endl;
            cout<<"it is the right child of the "<<current->data<<endl;
            return ;
        }
        current=current->right;
    }
   }
}
int main(){
    Node*root=NULL;
    int n,value;
    cout<<"enter the number of elments in the bst:";
    cin>>n;
    cout<<"enter the values :";
    for(int i=0;i<n;i++)
    {
        cin>>value;
        root=insert_node(root,value);
    }
    cout<<"the binary search tree is :";
    display(root);
    int key;
    cout<<"enter the key to search:";
    cin>>key;
    search(root,key);
    return 0;
}