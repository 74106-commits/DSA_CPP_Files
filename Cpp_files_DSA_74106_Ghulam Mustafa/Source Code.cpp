#include <iostream>
using namespace std;

struct BSTNode {
    int data;
    BSTNode* left;
    BSTNode* right;
};

BSTNode* createNode(int value) {
    BSTNode* newNode = new BSTNode;
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

BSTNode* insert(BSTNode* root, int value) {
    if (root == nullptr)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Preorder Traversal
void Preorder(BSTNode* root) {
    if (root == nullptr)
        return;

    cout << root->data << " ";
    Preorder(root->left);
    Preorder(root->right);
}

// Inorder Traversal
void Inorder(BSTNode* root) {
    if (root == nullptr)
        return;

    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

// Postorder Traversal
void Postorder(BSTNode* root) {
    if (root == nullptr)
        return;

    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

int main() {
    BSTNode* root = nullptr;

    int values[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};

    for (int value : values) {
        root = insert(root, value);
    }

    cout << "Preorder Traversal: "<<endl;
    Preorder(root);

    cout << "\nInorder Traversal: "<<endl;
    Inorder(root);

    cout << "\nPostorder Traversal: "<<endl;
    Postorder(root);

    cout << endl;

    return 0;
}