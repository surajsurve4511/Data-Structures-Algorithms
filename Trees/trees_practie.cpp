#include<iostream>
#include<queue>
using namespace std;

class node{
    public:
      node *left, *right;
      int data;     
    node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    } 
};

node* buildTree(node *root){
  cout<<"Enter the data: ";
  int data;
  cin>>data;
  root= new node(data);
  if(data==-1){
    return NULL;
  }
  cout<<"Entetr data for inserting in left: "<<endl;
  root->left=buildTree(root->left);
  cout<<"Entetr data for inserting in right: "<<endl;
  root->right=buildTree(root->right);
  return root;  
}

void levelOrderTraversal(node *root){
  queue<node*>q;
  q.push(root);
  q.push(NULL);

  while(!q.empty()){
    node*temp = q.front();
    q.pop();
    if(temp==NULL){
      //purana level complete hua
      cout<<endl;
      if(!q.empty()){
        //queue still has dome child nodes
        q.push(NULL);
      }
    }else{
      cout<<temp->data;
      if(temp->left){
        q.push(temp->left);
      }
      if(temp->right){
        q.push(temp->right);
      }
    }
  }
}

void inorder(node*root){
  if(root==NULL){
    return;
  }
  inorder(root->left);
  cout<<root->data;
  inorder(root->right);
}

void preorder(node*root){
  if(root==NULL){
    return;
  }
  cout<<root->data;
  preorder(root->left);
  preorder(root->right);
}

void postorder(node*root){
  if(root==NULL){
    return;
  }
  postorder(root->left);
  postorder(root->right);
  cout<<root->data;
}

void buildFromLevelOrder(node *root){
  queue<node*>q;
  cout<<"Enter data for root: "<<endl;
  int data;
  cin>>data;
  root =new node(data);
  q.push(root);
  while (!q.empty())
  {
    node* temp = q.front();
    q.pop();
    cout<<"Enter left node for :"<<temp->data<<endl;
    int leftData;
    cin>>leftData;
    if(leftData==-1){
      temp->left= new node(leftData);
      q.push(temp->left);
    }
    cout<<"Enter roght node for: "<<temp->data<<endl;
    int rightData;
    cin>>rightData;
    if(rightData==-1){
      temp->right= new node(rightData);
      q.push(temp->right);
    }

  }
  
}

void insert_node(node * root){
    node * temp;
    cout<<"Enter data :"<<endl;
    cin>>temp->data;
    while(1){
      if(temp->data<root->data){
        if(root->left==NULL){
          return;
        }
        root= root->left;
      }else if(temp->data>root->data){
        if(root->right==NULL){
          return;
        }
        root= root->right;
      }
    }
}


// Home work to do it without using recursion

int main(){

}