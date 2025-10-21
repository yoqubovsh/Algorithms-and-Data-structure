//    Problem 1, 2, 3.

#include <iostream>
#include <queue>
using namespace std;

class Node {
    public:
    int data;
    Node*left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int treeHeight(Node* root) {
    if (root == nullptr)
        return -1;
    return 1 + max(treeHeight(root->left), treeHeight(root->right));
}

int nodeDepth(Node* root, int target, int depth = 0) {
    if (root == nullptr)
        return -1;
    if (root->data == target)
        return depth;

    int left = nodeDepth(root->left, target, depth + 1);
    if (left != -1) return left;

    return nodeDepth(root->right, target, depth + 1);
}


void preorder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}


void levelorder(Node* root) {
    if (!root ) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* p = q.front();
        q.pop();
        cout << p->data << " ";
        if (p->left != nullptr) q.push(p->left);
        if (p->right != nullptr) q.push(p->right);
    }
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(5);
    root->right = new Node(8);
    root->left->left = new Node(4);
    root->left->right = new Node(7);
    root->right->left = new Node(90);

    cout << "Preorder: ";
    preorder(root);
    cout << endl;

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    cout << "Postorder: ";
    postorder(root);
    cout << endl;

    cout << "Levelorder: ";
    levelorder(root);
    cout << endl;

    cout << "Tree Height: " << treeHeight(root) << endl;
    cout << "Depth of node 1: " << nodeDepth(root, 1) << endl;
    cout << "Depth of node 5: " << nodeDepth(root, 5) << endl;
    cout << "Depth of node 4: " << nodeDepth(root, 4) << endl;
    cout << "Depth of node 90: " << nodeDepth(root, 90) << endl;
    return 0;
}

