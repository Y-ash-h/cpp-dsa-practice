#include <iostream>
#include <queue>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int data) {
        this->data = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};

node* buildtree(node* root) {
    cout << "Enter data: " << endl;
    int data;
    cin >> data;
    if (data == -1)
        return nullptr;

    root = new node(data);
    cout << "Enter left of " << data << endl;
    root->left = buildtree(root->left);
    cout << "Enter right of " << data << endl;
    root->right = buildtree(root->right);

    return root;
}

int main() {
    node* root = nullptr;

    // Creating tree
    root = buildtree(root);

    // Tree is built successfully.
    return 0;
}
