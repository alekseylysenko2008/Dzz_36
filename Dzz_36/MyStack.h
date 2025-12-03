#pragma once
#include <iostream>

namespace myStack {

    template <typename T>
    class Node {
    public:
        T info;
        Node* next;
        Node* prev;

        Node(T value) : info(value), next(nullptr), prev(nullptr) {}
    };

    template <typename U>
    class Stack {
    private:
        Node<U>* head;
        Node<U>* current;

    public:
        Stack() : head(nullptr), current(nullptr) {}

        ~Stack() {
            while (!isEmpty())
                pop_back();
        }

        bool isEmpty() const {
            return current == nullptr;
        }

        U top() const {
            if (isEmpty())
                throw "Stack is empty!";
            return current->info;
        }

        void push_back(const U& value) {
            Node<U>* item = new Node<U>(value);

            if (isEmpty()) {
                head = current = item;
            }
            else {
                current->next = item;
                item->prev = current;
                current = item;
            }
        }

        void pop_back() {
            if (isEmpty())
                throw "Stack is empty!";

            if (current != head) {
                Node<U>* temp = current;
                current = current->prev;
                current->next = nullptr;
                delete temp;
            }
            else {
                delete current;
                head = current = nullptr;
            }
        }

        void showStack() const {
            if (isEmpty()) {
                std::cout << "Stack is empty!\n";
                return;
            }

            Node<U>* p = head;
            while (p != nullptr) {
                std::cout << p->info << " ";
                p = p->next;
            }
            std::cout << "\n";
        }
    };

}
