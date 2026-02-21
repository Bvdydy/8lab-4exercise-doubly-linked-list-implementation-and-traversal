#include "stdafx.h"
#include <iostream>
using namespace std;

// Структура элемента двусвязного списка
struct Node {
    int data;        // Порядковый номер элемента
    Node* prev;      // Указатель на предыдущий элемент
    Node* next;      // Указатель на следующий элемент
};

int main()
{
    setlocale(LC_ALL, "Russian");

    const int SIZE = 10;
    Node* head = nullptr;
    Node* tail = nullptr;

    cout << "=== Создание двусвязного списка ===" << endl;

    // Создание списка
    for (int i = 1; i <= SIZE; i++) {
        Node* newNode = new Node;
        newNode->data = i;
        newNode->prev = nullptr;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    cout << "Список создан (" << SIZE << " элементов)" << endl;

    // Освобождение памяти
    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    return 0;
}