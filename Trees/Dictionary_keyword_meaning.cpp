#include<iostream>
#include<string>

using namespace std;

struct Node{
    string keyword , meaning ;
    Node* right;
    Node* left;
    Node(){
        right=left=nullptr;
    }
    Node(string k ,string m){
        keyword = k;
        meaning = m;
        left= right= nullptr;
    }
};

class Dictionary{
    private:
      Node* root;
      
      Node* insert(Node * root, string k , string m){
        if(!root)
            return new Node(k,m);
        if(k<root->keyword)
            root->left = insert(root->left,k,m);
        else if(k>root->keyword)
            root->right = insert(root->right,k,m);
        else
            cout<<"Keyword already exists \n";
        return root;
      }

      void insertNonrecursive(string k , string m){
        Node* newnode = new Node(k,m);
        if(!root){
            root = newnode;
            return;
        }
        Node* curr = root;
        Node* parent = NULL;

        while (curr!= NULL){
            parent = curr;
            if(k <curr->keyword)
                curr =curr->left;
            else if(k>curr->keyword)
                curr = curr->right;
            else{
                cout<<"The keyword already exsists.";
                return;
            }
        }
        if(k<parent->keyword)
            parent->left = newnode;
        else
            parent->right = newnode; 
      }

      Node * search(Node* root, string k , int& comparisons){
        comparisons++;
        if(!root || root->keyword == k )
            return root;
        if (k < root->keyword)
            return search(root->left, k, comparisons);
        else
            return search(root->right, k, comparisons);

      }
      Node* findMin(Node* root) {
        while (root->left)
            root = root->left;
        return root;
      }
      Node* deleteNode(Node* root, string k) {
        if (!root) return nullptr;

        if (k < root->keyword)
            root->left = deleteNode(root->left, k);
        else if (k > root->keyword)
            root->right = deleteNode(root->right, k);
        else {
            if (!root->left)
                return root->right;
            else if (!root->right)
                return root->left;
            Node* temp = findMin(root->right);
            root->keyword = temp->keyword;
            root->meaning = temp->meaning;
            root->right = deleteNode(root->right, temp->keyword);
        }
        return root;
       }

       void delete_Node_nonrecursive(string k){
            Node* curr = root;
            Node* parent = NULL;

            while (curr!=NULL && curr->keyword != k)
            {
                parent = curr;
                if(k<curr->keyword)
                    curr = curr->left;
                else
                    curr=curr->right;
            }
            
            if(curr== NULL){
                cout << "Keyword not found.\n";
                return;
            }

            //Case 1 : Leaf Node
            if(curr->left==NULL && curr->right==NULL){
                if(curr!=root){
                    if(parent->left==curr)
                        parent->left=NULL;
                    else 
                        parent->right= NULL;
                }else
                    root =NULL;
                delete curr;
            }
            
            //Case 2 : One Child
            else if(curr->left == NULL || curr->right == NULL){  
                Node* child = new Node();             
                if(curr->left!=NULL){
                    Node* child = curr->right;
                }else{
                    Node* child = curr->left;
                }
                
                if(curr!=root){
                    if(parent->left ==curr)
                        parent->left = child;
                    else
                        root = child;
                    delete curr;
                }
            }
       }

};