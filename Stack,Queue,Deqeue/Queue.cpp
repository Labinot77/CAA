#include <iostream>

/*
QUEUE (Опашка)

Definition:
A queue is a linear data structure that follows FIFO:
First In, First Out.

How it works:
- Elements are added at the END (called: last)
- Elements are removed from the FRONT (called: first)

Example:
push(1a), push(2), push(3)
Queue: 1 → 2 → 3

pop() → removes 1 (the first element)

Key idea:
The first element that enters is the first one to leave.

Pointers used:
- first → points to the front of the queue
- last  → points to the end of the queue
*/

using namespace std;

// Node structure
struct elem {
    int key;
    elem *next;
} *first = NULL, *last = NULL;

int countt = 0;

// PUSH → add at end
void push(int n) {
    elem *p = new elem;
    p->key = n;

    if (!last) {
        p->next = NULL;
        first = p;
    } else {
        last->next = p;
    }


    last = p;
    countt++;
}


// POP → remove from front
int pop(int &n) {
    if (first == NULL) {
        cout << "Empty" << endl;
        return -1;
    }

    elem *p = first;
    n = p->key;
    first = p->next;

    if (!first) {
        last = NULL;
    }

    delete p;             // free memory
    countt--;
}


// PRINT queue
void print() {
    if (first == NULL) {
        cout << "empty" << endl;
        return;
    }

    elem *curr = first;

    while (curr != NULL) {
        cout << curr->key << " "; // print on same line
        curr = curr->next;
    }

    cout << endl;
}


int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        push(i);          // works correctly
    }
    int x;
    pop(x);
    cout << "Removed: " << x << endl;

    print();
    cout << "Number of elems " << countt << endl;

    return 0;
}