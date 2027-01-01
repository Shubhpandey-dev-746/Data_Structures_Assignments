/*
  Implement a program to perform insertion at beginning and deletion of last node in circular link list.
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next = nullptr;
};

void Display(Node* head)
{
    if (head == nullptr)
    {
        cout << "Empty list !\n";
        return;
    }

    Node* current = head->next;
    cout << "List: ";

    while (current != head)
    {
        cout << current->data << " -> ";
        current = current->next;
    }

    cout << "(head: " << head->data << ")\n";
}

void InsertAtBeginning(Node* &head, int value)
{
    Node* newNode = new Node{value};

    if (head == nullptr)
    {
        newNode->next = newNode;
        head = newNode;
        return;
    }

    Node* tail = head;

    while (tail->next != head)
    {
        tail = tail->next;
    }

    newNode->next = head;
    tail->next = newNode;
    head = newNode;

    Display(head);
}

void deleteLastNode(Node* &head)
{
    if (head == nullptr)
    {
        cout << "List is empty. so Nothing to delete !\n";
        return;
    }

    if (head->next == head)
    {
        cout << "Deleted last Node: " << head->data << "\n";
        delete head;
        head = nullptr;
        return;
    }

    Node* previousNode = nullptr;
    Node* currentNode = head;

    while (currentNode->next != head)
    {
        previousNode = currentNode;
        currentNode = currentNode->next;
    }

    previousNode->next = head;
    cout << "Deleted last Node: " << currentNode->data << endl;
    delete currentNode;

    Display(head);
}

void clearList(Node* &head)
{
    while (head != nullptr)
    {
        deleteLastNode(head);
    }

    Display(head);
}

int main()
{
    Node* root = nullptr;

    InsertAtBeginning(root, 80);
    InsertAtBeginning(root, 90);
    InsertAtBeginning(root, 70);
    InsertAtBeginning(root, 75);
    InsertAtBeginning(root, 97);
    InsertAtBeginning(root, 95);
    InsertAtBeginning(root, 98);
    InsertAtBeginning(root, 99);
    InsertAtBeginning(root, 89);
    InsertAtBeginning(root, 58);
    InsertAtBeginning(root, 78);
    InsertAtBeginning(root, 45);
    InsertAtBeginning(root, 67);
    InsertAtBeginning(root, 100);
    InsertAtBeginning(root, 60);
    
    clearList(root);

    root = nullptr;
    return 0;
}