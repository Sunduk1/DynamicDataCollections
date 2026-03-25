#pragma once
#include <iostream>
class Queue {
private:
    struct Node {
        int data;
        Node* next;
        explicit Node(const int& value) : data(value), next(nullptr) {}
    };

    Node* head;
    Node* tail;
    size_t sz;

public:
    Queue() : head(nullptr), tail(nullptr), sz(0) {}

    ~Queue() {
        while (!sz == 0)
            GiveFromStart();
    }


    void AddToEnd(const int& value) {
        Node* node = new Node(value);
        if (tail) 
            tail->next = node;
        else 
            head = node;
        tail = node;
        ++sz;
    }

    int GiveFromStart() {
        if (sz == 0)
        {
            std::cout << "Очередь пуста" << std::endl;
            return 0;
        }
        Node* temp = head;
        int value = temp->data;
        head = head->next;
        if (!head) tail = nullptr;
        delete temp;
        --sz;
        return value;
    }

    int& front() {
        if (sz == 0) 
        {
            std::cout << "Очередь пуста" << std::endl;
            return head->data;
        }
        return head->data;
    }

};