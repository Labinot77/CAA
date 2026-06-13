#include <iostream>

using namespace std;

struct elem {
    int key;
    elem *next;
} *first = NULL, *last = NULL, *p;

void push(int n) {
    p = new elem;
    p->key = n;
    
    if (!last) {
        p->next = NULL;
        first = p;
    } else {
        last->next = p;
    }

    last = p;
}

int pop(int &n) {
    if (first == NULL) {
        return 0;
    }

    p = first;
    n = p->key;
    first = p->next;

    if (first == NULL) {
        last = NULL;
    }

    delete p;
    return 1;
}

void print() {
    if (first == NULL) {
        cout << "empty" << endl;
    };

    elem *curr = first;

    while (curr != NULL) {
        cout << curr->key << " " << endl;
        curr = curr->next;
    } 
}

int main() {
    int n = 5;


    for (int i = 1; i <= n; i++) {
        push(i);
    };

    print(); 

    int x;

    for (int i = 1; i <= n; i++) {
        pop(x);
        cout << "Popped " << x << endl;
    }
    // pop(x);

    // cout << "Popped " << x << endl;
    
    print();

    return 0;
}