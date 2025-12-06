#include <iostream>
using namespace std;
template <typename T>
class Node {
public:
    T data;

    Node<T>* next;

    Node(T val) {
        data = val;
        next = NULL;
    }
};
template <typename T>
class List {
private:
    Node<T>* head;
public:
    List() {
        head = NULL;
    }

    bool empty() const {
        return head == NULL;
    }

    void push_front(T obj) {
        Node<T>* new_node = new Node<T>(obj);
        new_node->next = head;
        head = new_node;
    }

    T front() const {
        if (empty()) {
            cout << "Error: List is empty!" << endl;
            
        }
        return head->data;
    }

    T pop_front() {
        if (empty()) {
            cout << "Error: List is empty!" << endl;
            
        }
        T val = head->data;
        Node<T>* temp = head;
        head = head->next;
        delete temp;
        return val;
    }
};
template <typename T>
class Stack {
private:
    List<T>l;
public:
    bool empty() const {
        return l.empty();
    }

    void push(T obj) {
        l.push_front(obj);
    }

    T top() const {
        if (empty()) {
            cout << "Error: Stack underflow!" << endl;
            
        }
        return l.front();
    }

    T pop() {
        if (empty()) {
            cout << "Error: Stack underflow!" << endl;
            
        }
        return l.pop_front();
    }
};

// Demonstration
int main() {
    Stack<string> s;
    s.push("mahad");
    s.push("areeba");
    s.push("noor");
    cout << "Top: " << s.top() << endl;
    cout << "Pop: " << s.pop() << endl;
    cout << "Top: " << s.top() << endl;
    
}