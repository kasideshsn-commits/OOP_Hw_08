#include <iostream>
using namespace std;

class Node {
public:
    string data;
    Node* next;

    Node(string d) : data(d), next(nullptr) {}
};

class Stack {
protected:
    Node* head;
    Node* tail; // Added tail pointer
    int size;

public:
    Stack() : head(nullptr), tail(nullptr), size(0) {}

    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    bool isEmpty() {
        return size == 0;
    }

    void push(string data) {
        Node* newNode = new Node(data);
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        size++;
    }

    string pop() {
        if (isEmpty()) return "";

        string data;
        if (size == 1) {
            data = head->data;
            delete head;
            head = tail = nullptr;
        } else {
            Node* cur = head;
            while (cur->next != tail)
                cur = cur->next;
            data = tail->data;
            delete tail;
            tail = cur;
            tail->next = nullptr;
        }
        size--;
        return data;
    }

    string peek() {
        if (isEmpty()) return "";
        return tail->data;
    }

    void printStack() {
        Node* cur = head;
        while (cur) {
            cout << cur->data << " -> ";
            cur = cur->next;
        }
        cout << "NULL\n";
    }
};

class ListDS : public Stack {
public:
    void insertFront(string data) {
        Node* newNode = new Node(data);
        if (isEmpty()) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
        size++;
    }

    void insertBack(string data) {
        push(data);
    }

    void removeAt(int index) {
        if (index < 0 || index >= size) return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            if (size == 1)
                tail = nullptr;
        } else {
            Node* cur = head;
            for (int i = 0; i < index - 1; i++)
                cur = cur->next;
            Node* temp = cur->next;
            cur->next = temp->next;
            if (temp == tail)
                tail = cur;
            delete temp;
        }
        size--;
    }
};

int main() {
    ListDS list;
    list.insertBack("Jack");
    list.insertBack("John");
    list.insertBack("Joe");
    list.insertBack("Jane");

    list.printStack();
    cout << "Top: " << list.peek() << endl;

    list.removeAt(2);
    list.printStack();
}
