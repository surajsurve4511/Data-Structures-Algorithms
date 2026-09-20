#include <iostream>

using namespace std;

struct node
{
  int data;
  node *left;
  node *right;

  node(int d)
  {
    data = d;
  }
};

class BinarysearchTree
{
private:
  node *root;
  node *insertNode(node *n, int data)
  {
    if (!n)
      return new node(data);
    if (data < n->data)
    {
      n ->left = insertNode(n->left, data);
      return n;
    }
    else if (data > n->data)
    {
      n->right = insertNode(n->right, data);
      return n;
    }
    return n;
  }
  node *search_node(node *n, int key)
  {
    if (!n)
      return 0;
    if (key < n->data)
    {
    }
  }

public:
  BinarysearchTree()
  {
    node *head = new node(0);
  }
  void insert_node(node *n, int d)
  {
    insertNode(root, d);
  }

  void insert_node_non_recursive(int key)
  {
    node *newnode = new node(key);
    if (!root)
    {
      root = newnode;
      return;
    }
    node *temp = root;
    while (true)
    {
      if (key < temp->data)
      {
        if (!temp->left)
        {
          temp->left = newnode;
          return;
        }
        temp = temp->left;
      }
      else if (key > temp->data)
      {
        if (!temp->right)
        {
          temp->right = newnode;
          return;
        }
        temp = temp->right;
      }
    }
  }
    node * search_node_nonrecursive(int k)
    {
      node * temp = root;
      while (true)
      {
        if (k < temp->data)
        {
          if (!temp->left)
          {
            cout << "Node not found";
            return;
          }
          temp = temp->left;
        }
        else if (k > temp->data)
        {
          if (!temp->right)
          {
            cout << "Node not found";
            return;
          }
          temp = temp->right;
        }
        else if(k == temp->data){
           cout<<"Node found";
           return temp;
        }
      }
    }
};


