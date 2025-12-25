#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};
class List
{
    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }

    void push_front(int val)
    {
        Node *newnode = new Node(val);
        if (head == NULL)
            head = tail = newnode;
        else
        {
            newnode->next = head;
            head = newnode;
        }
    }

    void push_back(int val)
    {
        Node *newnode = new Node(val);
        if (head == NULL)
            head = tail = newnode;

        else
        {
            tail->next = newnode;
            tail = newnode;
        }
    }

    void pop_front()
    {
        if (head == NULL)
        {
            cout << "Empty" << endl;
            return;
        }
        Node *temp;
        temp = head;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back()
    {
        if (head == NULL)
        {
            cout << "Empty" << endl;
            return;
        }

        Node *temp = head;
        while (temp->next->next != NULL)
            temp = temp->next;
        temp->next = NULL;
        delete (tail);
        tail = temp;
    }

    void insert(int val, int pos)
    {
        if (pos < 0)
        {
            cout << "Invalid pos" << endl;
            return;
        }
        if (pos == 0)
        {
            push_front(val);
            return;
        }

        Node *temp = head;
        for (int i = 0; i < pos - 1; i++)

        {
            if (temp == NULL)
            {
                cout << "Invalid pos" << endl;
                return;
            }
            temp = temp->next;
        }

        Node *newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    int search(int key)
    {
        int idx = 0;
        Node *temp = head;
        while (temp != NULL)
        {
            if (temp->data == key)
                return idx;

            temp = temp->next;
            idx++;
        }
        return -1;
    }

    void print_LL()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);

    ll.push_back(5);
    ll.push_back(24);

    ll.print_LL();

    ll.pop_front();
    ll.pop_back();
    ll.print_LL();

    ll.insert(444, 2);
    ll.insert(343, 0);

    ll.print_LL();

    cout << ll.search(1) << endl;
    cout << ll.search(44) << endl;
    cout << ll.search(444) << endl;
}