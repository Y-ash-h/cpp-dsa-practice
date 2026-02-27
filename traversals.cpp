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

// ----------------------------------------TRAVERSALS-----------------------------------------

// -----------------------------------LEVEL ORDER TRAVERSAL-----------------------------------
void levelorder(node* root)
{
    queue <node*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty())
    {
        node* temp = q.front();
        q.pop();

        if(temp==NULL)
        {
            //purana level complete hogaya
            cout<<endl;
            if(!q.empty())
            q.push(NULL); //queue still has children left
        }
        else
        {
            cout << temp->data; // NODE

            if(temp->left)
            q.push(temp->left);

            if(temp->right)
            q.push(temp->right);

        }

    }
}

int main() {
    node* root = nullptr;

    // Creating tree
    root = buildtree(root);
    // Tree is built successfully.

    //LEVEL ORDER TRAVERSAL
    levelorder(root);
    return 0;
}
