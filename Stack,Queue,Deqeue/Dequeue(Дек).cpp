#include <iostream> // allows input/output (cout, cin)
using namespace std; // avoids writing std:: before cout, etc.

/*

Why better?
- Each node has:
    next → forward
    prev → backward
- So we can:
    push/pop from BOTH ends in O(1)

leftt  → front
rightt → back
*/

// define a structure (node) for the deque
struct elem {
    int key;       // stores the value
    elem* next;    // pointer to next element
} *leftt = NULL, *rightt = NULL; // pointers to front and back (initially empty)


// PUSH LEFT (add element at the front)
void push_l(int n) {
    elem* p = new elem;   // allocate memory for new node
    p->key = n;           // set node value
    p->next = leftt;      // new node points to current front

    leftt = p;            // update front to new node

    if (rightt == NULL) { // if deque was empty
        rightt = p;       // back also points to this node
    }
}


// PUSH RIGHT (add element at the back)
void push_r(int n) {
    elem* p = new elem;   // allocate new node
    p->key = n;           // assign value
    p->next = NULL;       // last node points to NULL

    if (rightt) {         // if deque is NOT empty
        rightt->next = p; // current last node points to new node
        rightt = p;       // update back pointer
    } else {              // if deque is empty
        rightt = leftt = p; // both front and back point to new node
    }
}


// POP LEFT (remove element from the front)
int pop_l(int &n) {
    if (leftt == NULL)    // if deque is empty
        return 0;         // return failure

    elem* p = leftt;      // store current front
    n = p->key;           // save value to output variable

    leftt = leftt->next;  // move front to next node

    if (!leftt) {         // if deque became empty
        rightt = NULL;    // reset back pointer too
    }

    delete p;             // free memory of removed node
    return 1;             // success
}


// POP RIGHT (remove element from the back)
int pop_r(int &n) {
    if (rightt == NULL)   // if deque is empty
        return 0;         // return failure

    if (leftt == rightt) { // if only ONE element exists
        n = rightt->key;   // store value
        delete rightt;     // delete node
        leftt = rightt = NULL; // reset both pointers
        return 1;          // success
    }

    elem *p = leftt;      // start from front

    while (p->next != rightt) { // find node BEFORE last
        p = p->next;            // move forward
    }

    n = rightt->key;     // store last value

    delete rightt;       // delete last node

    rightt = p;          // update back pointer to previous node
    rightt->next = NULL; // set new last node next to NULL

    return 1;            // success
}


// PRINT (left → right)
void print() {
    elem* p = leftt;     // start from front
    while (p) {          // while not NULL
        cout << p->key << " "; // print value
        p = p->next;     // move to next node
    }
    cout << endl;        // new line after printing
}


int main() {
    int x; // variable to store removed values

    push_l(1); // deque: 1
    push_r(2); // deque: 1 2
    push_r(3); // deque: 1 2 3
    push_l(0); // deque: 0 1 2 3

    print(); // prints: 0 1 2 3

    pop_r(x); // removes 3 (from right)
    cout << "Removed right: " << x << endl; // print removed value

    pop_l(x); // removes 0 (from left)
    cout << "Removed left: " << x << endl; // print removed value

    print(); // prints: 1 2

    return 0; // end program
}