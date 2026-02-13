#include <iostream>
#include <queue>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};
void dfs(Node* root){
    if(root==NULL) return;
    cout << root->data << " ";
    dfs(root->left);
    dfs(root->right);
}
void bfs(Node* root){
    if(root==NULL) return;
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        cout << node->data << " ";
        if(node->left!=NULL) {
            q.push(node->left);
        }
        if(node->right!=NULL) {
            q.push(node->right);
        }
    }
}
int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    cout << "DFS: ";
    dfs(root);
    cout << "\nBFS: ";
    bfs(root);
}