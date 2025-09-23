#include <iostream>
using namespace std;
class IntNode{
private:
    int elem; // was: string
    IntNode* next;
    friend class IntLinkedList;
};
class IntLinkedList{
private:
    IntNode* head;
public:
    IntLinkedList();
    ~IntLinkedList();
    bool empty() const;
    void addFront(int i);
    void addBack(int i);
    int size();
    void print();
    int sum();
    double average();
};
IntLinkedList::IntLinkedList(): head(nullptr) {}
IntLinkedList::~IntLinkedList(){}
bool IntLinkedList::empty() const{
    return head == nullptr;
}
void IntLinkedList::addFront(int i){
    IntNode* n=new IntNode();
    n->elem=i;
    n->next=head;
    head=n;
}
void IntLinkedList::addBack(int i){
    IntNode *node=new IntNode();
    node->elem=i;
    node->next=nullptr;
    if(empty()){
        head=node;
        return;
    }
    IntNode *h=head;
    while(h->next!=nullptr){
        h=h->next;
    }
    h->next=node;
}
int IntLinkedList::size() {
    IntNode* h=head;
    int count=0;
    while(h!=nullptr){
        count++;
        h=h->next;
    }
    return count;
}
void IntLinkedList::print(){
    IntNode *h=head;
    if(empty()){
        cout<<"List is Empty!"<<endl;
        return;
    }
    while(h!=nullptr){
        cout<<h->elem<<" ";
        h=h->next;
    }
}
int IntLinkedList::sum() {
    IntNode* h=head;
    int sum=0;
    while(h!=nullptr){
        sum=sum+h->elem;
        h=h->next;
    }
    return sum;
}
double IntLinkedList::average(){
    return double(sum())/size();
}
int main() {
    IntLinkedList L;
    L.addBack(2);
    L.addFront(10);
    L.addBack(5);
    cout<<L.sum()<<"|"<<L.average()<<endl;
    L.print();
    return 0;
}



//   Problem 1

void IntLinkedList::removeFront() {
    if (head == nullptr) return;
    IntNode* tmp=head;
    head=head->next;
    delete tmp;
}



//    Problem 2

bool IntLinkedList::removeBack() {
    if (empty()) return false;

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return true;
    }

    IntNode* h = head;
    while (h->next->next != nullptr) {
        h = h->next;
    }

    delete h->next;
    h->next = nullptr;
    return true;
}




//    Problem 3

int IntLinkedList::removeAll(int x) {
    int count = 0;

    while (head && head->elem == x) {
        IntNode* temp = head;
        head = head->next;
        delete temp;
        count++;
    }

    IntNode* h = head;
    while (h && h->next) {
        if (h->next->elem == x) {
            IntNode* temp = h->next;
            h->next = temp->next;
            delete temp;
            count++;
        } else {
            h = h->next;
        }
    }

    return count;
}



class Node {
    int elem;
    Node* prev;
    Node* next;
    friend class DLinkedList;
};
class DLinkedList {
    Node* head = nullptr;
    Node* trailer = nullptr;
public:
    DLinkedList() = default;
    ~DLinkedList();
    bool empty() const;
    int size() const;
    int front() const;
    int back() const;
    void addFront(int e);
    void addBack (int e);
    void removeFront();
    void removeBack ();
protected:
    void add(Node* v, const int& e);
    void remove(Node* v);
};
int main(){
}


//    Problem 5
// DLinkedList::DLinkedList() {
//     header = new Node;
//     trailer = new Node;
//     header->next = trailer;
//     trailer->prev = header;
// }
//
// DLinkedList::~DLinkedList() {
//     while (!empty()) removeFront(); // remove all nodes
//     delete header;
//     delete trailer;
// }
//
// bool DLinkedList::empty() const {
//     return (header->next == trailer);
// }
//
// int DLinkedList::size() const {
//     int count = 0;
//     for (Node* cur = header->next; cur != trailer; cur = cur->next)
//         count++;
//     return count;
// }
//
// const Elem& DLinkedList::front() const {
//     return header->next->elem;
// }
//
// const Elem& DLinkedList::back() const {
//     return trailer->prev->elem;
// }
//
// void DLinkedList::add(Node* v, const Elem& e) {
//     Node* u = new Node;
//     u->elem = e;
//     u->next = v;
//     u->prev = v->prev;
//     v->prev->next = u;
//     v->prev = u;
// }
//
// void DLinkedList::remove(Node* v) {
//     Node* u = v->prev;
//     Node* w = v->next;
//     u->next = w;
//     w->prev = u;
//     delete v;
// }
//
// void DLinkedList::addFront(const Elem& e) {
//     add(header->next, e);
// }
//
// void DLinkedList::addBack(const Elem& e) {
//     add(trailer, e);
// }
//
// void DLinkedList::removeFront() {
//     remove(header->next);
// }
//
// void DLinkedList::removeBack() {
//     remove(trailer->prev);
// }



