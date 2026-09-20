#include <iostream>
#include <stack>

using namespace std;

struct Node
{
    char data;
    Node *right;
    Node *left;

    Node()
    {
        data = NULL;
        right = left = nullptr;
    }

    Node(char d)
    {
        data = d;
        right = left = nullptr;
    }
};

class ExpressionTree
{
private:
    Node *root;
    bool isOperator(char c)
    {
        return c == '+' || c == '-' || c == '*' || c == '/';
    }
    Node *constructTree(string prefix)
    {
        stack<Node *> st;
        for (int i = prefix.length() - 1; i >= 0; i--)
        {
            char ch = prefix[i];
            Node *node = new Node(ch);

            if (isOperator(ch))
            {
                node->left = st.top();
                st.pop();
                node->right = st.top();
                st.pop();
            }
            st.push(node);
        }
        return st.top();
    }

    void preorderNonRecursive(Node *root)
    {
        if (!root)
            return;
        stack<Node *> st1, st2;
        st1.push(root);

        while(!st1.empty()){
            Node * curr = st1.top(); st1.pop();
            st2.push(curr);

            if(curr->left) st1.push(curr->left);
            if(curr->right) st1.push(curr->right);
        }

        while(!st2.empty()){
            cout<<st2.top()->data<<" ";
            st2.pop();
        }
        cout<<endl;
    }

    void deltetTeee(Node * root){
        if(!root) return;
        delete root;
    }
};