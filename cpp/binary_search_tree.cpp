#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int x) : data(x), left(NULL), right(NULL) {}
};

// Smaller values go left, bigger values go right
Node* insertNode(Node* root, int x) {
    if (root == NULL) return new Node(x);
    if (x < root->data) root->left = insertNode(root->left, x);
    else if (x > root->data) root->right = insertNode(root->right, x);
    return root;
}

bool searchNode(Node* root, int x) {
    if (root == NULL) return false;
    if (root->data == x) return true;
    if (x < root->data) return searchNode(root->left, x);
    return searchNode(root->right, x);
}

// Inorder traversal prints the values in sorted order
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    int n, x;
    Node* root = NULL;

    cout << "How many numbers? ";
    if (!(cin >> n) || n <= 0) return 0;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        root = insertNode(root, x);
    }

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    cout << "Enter a number to search: ";
    cin >> x;
    if (searchNode(root, x)) cout << x << " is found in the tree." << endl;
    else cout << x << " is not in the tree." << endl;
    return 0;
}
