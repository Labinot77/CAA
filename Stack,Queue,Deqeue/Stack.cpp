#include <iostream>
using namespace std;

// Stack (LIFO – Last In, First Out)

struct elem {
    int key;       // stores value
    elem* next;    // pointer to next element
} *st = NULL, *p;   // st = top of stack, p = helper pointer


// PUSH → add on top
void push(int n) {
    p = new elem;   // allocate new node
    p->key = n;     // assign value
    
    if (st) { // if stack is not empty
        p->next = st;   // new node points to old top
        st = p;         // update top
    } else {
        p->next = NULL; // no next element
        st = p;         // top now points to new node
    }
}


// POP → remove from top
int pop(int &n) {
    if (!st) {              // if stack empty
        cout << "Stack is empty!" << endl;
        return 0;                  // failure
    }

    p = st;                        // store current top
    n = p->key;                    // extract value

    st = st->next;                 // move top down
    delete p;                      // delete old top
    return 1;                      // success
}

int searchitr(int n) {
    elem *curr = st;
    while (curr != NULL) {
        if (curr->key == n) {
            return curr->key;
        }

        curr = curr->next;
    }

}


// PRINT
void printSt() {
    if (!st) {              // if empty
        cout << "Stack is empty!" << endl;
        return;
    }

    elem* current = st;            // start from top

    while (current != NULL) {      // traverse stack
        cout << current->key << " "; // print value
        current = current->next;   // move down
    }

    cout << endl;                  // new line
}


int main() {
    int n = 5;                     // number of elements

    for (int i = 1; i <= n; i++) { // push 1..5
        push(i);
    }

    printSt();                     // prints: 5 4 3 2 1

    int x;
    pop(x);                        // removes 5

    cout << "removed " << x << endl;

    printSt();                     // prints: 4 3 2 1

    cout << "Found" << searchitr(3) << endl;
}