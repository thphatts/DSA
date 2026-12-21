#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

struct Stack
{
    Node *top;
};

Node *createNode(int x)
{
    Node *node = new Node;
    node->data = x;
    node->next = nullptr;

    return node;
}

void initStack(Stack &s)
{
    s.top = nullptr;
}

void clearStack(Stack &s)
{
    while (s.top == nullptr)
    {
        Node *old = s.top;
        s.top = s.top->next;
        delete old;
    }
}

bool push(Stack &s, int x)
{
    Node *newNode = createNode(x);
    newNode->next = s.top;
    s.top = newNode;
    return true;
}

bool pop(Stack &s, int &out)
{
    if (s.top == nullptr)
    {
        return false;
    }
    Node *old = s.top;
    out = old->data;
    s.top = s.top->next;
    return true;
}

bool peek(const Stack &s, int &out)
{
    if (s.top == nullptr)
    {
        return false;
    }
    out = s.top->data;
    return true;
}

int main()
{
    Stack s;
    initStack(s);

    cout << "STACK liên kết con trỏ\n";
    while (true)
    {
        int x = 0;
        int out = 0;
        cout << "\n1 Push  2 Pop  3 Peek 0 Exit\n";
        int choice;
        if (!(cin >> choice) || choice == 0)
        {
            break;
        }
        switch (choice)
        {
        case 1:
            cout << "Gia tri\n";
            if (!(cin >> x))
            {
                break;
            }
            if (push(s, x))
            {
                cout << "Thêm thành công\n ";
            }
            else
            {
                cout << "Không thể thêm\n";
            }
            break;
        case 2:
            cout << "Giá trị \n";
            if (!(cin >> out))
            {
                break;
            }
            if (pop(s, out))
            {
                cout << "Lấy thành công giá trị " << out << endl;
            }
            else
            {
                cout << "không thể lấy " << endl;
            }
            break;
        }
    }
    return 0;
}