/*
  Implement a program to perform tree traversal (in-order, preorder & post-order) operation.
*/

#include <iostream>
#include <algorithm>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int d) : data(d), left(nullptr), right(nullptr) {}
};

int findlevel(Node *root)
{
    if (root == nullptr)
        return -1;

    int leftLevel = findlevel(root->left);
    int rightLevel = findlevel(root->right);

    return 1 + max(leftLevel, rightLevel);
}

Node *insertBST(Node *root, int value)
{
    if (root == nullptr)
        return new Node(value);

    if (value < root->data)
        root->left = insertBST(root->left, value);
    else
        root->right = insertBST(root->right, value);

    return root;
}

void inorder(Node *root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node *root)
{
    if (root == nullptr)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node *root)
{
    if (root == nullptr)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void freeTree(Node *root)
{
    if (root == nullptr)
        return;

    freeTree(root->left);
    freeTree(root->right);
    delete root;
}

int main()
{

    Node *root = nullptr;

    int arr[] = {5, 7, 34, 67, 78, 45, 67, 45, 69, 24};

    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
        root = insertBST(root, arr[i]);

    cout << "In-order Traversal: ";
    inorder(root);
    cout << endl;

    cout << "pre-order Traversal: ";
    preorder(root);
    cout << endl;

    cout << "post-order Traversal: ";
    postorder(root);
    cout << endl;

    cout << "Max Level (0-indexed): " << findlevel(root) << endl;

    freeTree(root);

    root = nullptr;

    return 0;
}