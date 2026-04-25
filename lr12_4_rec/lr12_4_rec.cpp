#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};


// створення кільця
Node* createList()
{
    Node* head = new Node{ 1, nullptr };
    Node* n2 = new Node{ 2, nullptr };
    Node* n3 = new Node{ 3, nullptr };
    Node* n4 = new Node{ 2, nullptr };
    Node* n5 = new Node{ 4, nullptr };

    head->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = head;

    return head;
}


// рекурсія з контролем циклу
void insertRec(Node* current, Node* head, int V1, int V2, Node* start)
{
    if (!current) return;

    // перевірка і вставка
    if (current->data == V1)
    {
        Node* newNode = new Node{ V2, current->next };       //1
        current->next = newNode;                             //2

        // рух далі після вставки
        if (newNode->next != start)
            insertRec(newNode->next, head, V1, V2, start);   //3

        return;
    }

    // перевірка завершення кола
    if (current->next == start)
        return;

    insertRec(current->next, head, V1, V2, start);           //4
}


// друк
void printRec(Node* current, Node* start, bool firstCall = true)
{
    if (!current) return;

    cout << current->data << " ";

    if (current->next == start && !firstCall)
        return;

    printRec(current->next, start, false);
}


int main()
{
    Node* list = createList();

    cout << "Initial list: ";
    printRec(list, list);
    cout << endl;

    insertRec(list, list, 2, 99, list);

    cout << "After insertion: ";
    printRec(list, list);
    cout << endl;

    return 0;
}