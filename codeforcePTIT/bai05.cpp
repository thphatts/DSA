
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int x)
    {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};

Node *insert(Node *root, int x)
{
    if (root == nullptr)
    {
        return new Node(x);
    }

    if (x < root->data)
    {
        root->left = insert(root->left, x);
    }
    else if (x > root->data)
    {
        root->right = insert(root->right, x);
    }

    return root;
}

Node *findMin(Node *root)
{
    while (root->left != nullptr)
    {
        root = root->left;
    }

    return root;
}

Node *deleteNode(Node *root, int x)
{
    if (root == nullptr)
    {
        return nullptr;
    }

    if (x < root->data)
    {
        root->left = deleteNode(root->left, x);
    }
    else if (x > root->data)
    {
        root->right = deleteNode(root->right, x);
    }
    else
    {
        if (root->left == nullptr)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }

        Node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

void preorder(Node *root)
{
    if (root == nullptr)
    {
        return;
    }

    cout << root->data << " ";

    preorder(root->left);
    preorder(root->right);
}

void destroy(Node *root)
{
    if (root == nullptr)
    {
        return;
    }

    destroy(root->left);
    destroy(root->right);

    delete root;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    Node *root = nullptr;

    for (int i = 1; i <= q; i++)
    {
        string op;
        int x;

        cin >> op >> x;

        if (op == "ins")
        {
            root = insert(root, x);
        }
        else if (op == "del")
        {
            root = deleteNode(root, x);
        }

        cout << "Query #" << i << ": ";

        preorder(root);

        cout << '\n';
    }

    destroy(root);

    return 0;
}
