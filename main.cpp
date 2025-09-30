#include <iostream>
#include <string>
using namespace std;

// class RuntimeException{
//     string msg;
// public:
//     RuntimeException(const string& m):msg(m){}
//     string getMessage()const{return msg;}
// };
// class StackEmpty: public RuntimeException{
// public:
//     StackEmpty(const string& m):RuntimeException(m){}
// };
// class StackFull : public RuntimeException{
// public:
//     StackFull (const string& m):RuntimeException(m){}
// };
// template <typename E>
// class ArrayStack {
// private:
//     E* S; // array holding the stack
//     int cap; // capacity
//     int t; // index of top element
// public:
//     ArrayStack(int c=100); // constructor
//     int size() const; // number of elements
//     bool empty() const; // is stack empty?
//     const E& top() const throw(StackEmpty); // return top
//     void push(const E& e) throw(StackFull); // push
//     void pop() throw(StackEmpty); // pop
// };

//  Problem 3

class Stack {
private:
    int arr[1000];
    int capacity;
    int topIndex;

public:
    Stack(int cap) {
        capacity = cap;
        topIndex = -1;
    }

    void push(int x) {
        if (topIndex == capacity - 1) {
            cout << "Push to full stack" << endl;
            return;
        }
        arr[++topIndex] = x;
    }

    void pop() {
        if (empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        topIndex--;
    }

    void top() const {
        if (empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        cout << arr[topIndex] << endl;
    }

    int size() const {
        return topIndex + 1;
    }

    bool empty() const {
        return topIndex == -1;
    }

    void print() const {
        if (empty()) {
            cout << "Empty" << endl;
            return;
        }
        for (int i = topIndex; i >= 0; i--) {
            cout << arr[i];
            if (i != 0) cout << " ";
        }
        cout << endl;
    }
};

int main() {
    int cap, q;
    cin >> cap >> q;

    Stack st(cap);

    for (int i = 0; i < q; i++) {
        string cmd;
        cin >> cmd;

        if (cmd == "push") {
            int x;
            cin >> x;
            st.push(x);
        } else if (cmd == "pop") {
            st.pop();
        } else if (cmd == "top") {
            st.top();
        } else if (cmd == "size") {
            cout << st.size() << endl;
        } else if (cmd == "empty") {
            cout << (st.empty() ? 1 : 0) << endl;
        } else if (cmd == "print") {
            st.print();
        }
    }
    return 0;
}


// Exceptions (same as for ArrayStack)
// class RuntimeException{
//     string msg;
// public:
//     RuntimeException(const string& m): msg(m) {}
//     string getMessage() const { return msg; }
// };
// class StackEmpty : public RuntimeException{
// public:
//     StackEmpty(const string& m): RuntimeException(m) {}
// };
// // Assume SLinkedList<E> provides: addFront(const E&), removeFront(),
// // front() const, empty() const.
// template <typename E>
// class LinkedStack {
// private:
//     SLinkedList<E> S; // stack as a singly linked list (top at front)
//     int n; // number of elements
// public:
//     LinkedStack(); // constructor
//     int size() const; // number of elements
//     bool empty() const; // is stack empty?
//     const E& top() const throw(StackEmpty); // return top
//     void push(const E& e); // push
//     void pop() throw(StackEmpty); // pop
//     void print() const; // print top -> bottom









































