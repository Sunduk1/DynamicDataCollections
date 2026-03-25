#pragma once
#include <iostream>
class Stack {
private:
    struct Node {
        int data;
        Node* next;
        explicit Node(const int& value) : data(value), next(nullptr) {}
    };

    Node* top;
    size_t sz;

public:
    Stack() : top(nullptr), sz(0) {}

    ~Stack() {
        while (!sz == 0) 
            pop();
    }

    void push(const int& value) {
        Node* node = new Node(value);
        node->next = top;
        top = node;
        sz++;
    }

    int pop() {
        if (sz == 0)
        {
            std::cout << "Стек пуст" << std::endl;
            return 0;
        }
        Node* temp = top;
        int value = temp->data;
        top = top->next;
        delete temp;
        sz--;
        return value;
    }


    int& peek() {
        if (sz == 0)
        {
            std::cout << "Стек пуст" << std::endl;
            return top->data;
        }
        return top->data;
    }


};