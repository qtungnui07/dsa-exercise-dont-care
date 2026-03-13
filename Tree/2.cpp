#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data=val;
        left=right=nullptr;

    }
};
class BST{
    private:
        Node* root;
        Node* insert(Node* node, int key){
            if(node==nullptr)
                return new Node(key);
            if (key<node->data)
                node->left=insert(node->left,key);
            else
                node-> right=insert(node->right,key);
            return node;
        }
        Node* search(Node* node,int x){
            if (node==nullptr || node->data==x);
                return node;
            if(x<node->data)
                return search(node->left,x);
            else 
                return search(node->right,x);
        }
        void inorder(Node* node){
            if (node){
                inorder(node->left);
                cout<<node->data<<" ";
                inorder(node->right);
            }
        }
    public:
        BST() {root=nullptr;}
        void insert(int key){
            root=insert(root,key);

        }
        void inorderTraversal(){
            inorder(root);
        }
};
int main(){
    BST tree;
    int x;
    do{
        cout<<"int ";cin>>x;
        if (x!=0)
            tree.insert(x);
    }while(x!=0);
    cout<<"inorder: "; tree.inorderTraversal();cout<<endl;
    cout<<"x = ";cin>>x;
    tree.insert(x);
    cout<<"inorder: ";
    tree.inorderTraversal();cout<<endl;
    return 0;
}