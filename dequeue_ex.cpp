#include <iostream> 

using namespace std;

// Pop right need to loop thurogh the whole array

struct elem
{
   int key;
   elem *next;
} *leftt = NULL, *rightt = NULL, *p;

// {} {} {}

void push_l(int n) {
    p = new elem;
    p->key = n;
    p->next = NULL;

    if (!leftt) {
        leftt = rightt = p;
    } else {
        p->next = leftt;
        leftt = p;
    }
}

void push_r(int n) {
    p = new elem;
    p->key = n;
    
    if (!rightt) {
        leftt = rightt = p;
    } else {
        rightt->next = p;
        rightt = p;
    }
}



int pop_l(int &n) {
    if (leftt == NULL) {
        cout << "Empty" << endl;
        return 0;
    };

    p = leftt;
    n = p->key;
    leftt = p->next;

    if (!leftt) {
        rightt = NULL;
    }

    delete p;
    return 1;
}


int pop_r(int &n) {
    if (!rightt) {
        cout << "Empty" << endl;
        return 0;
    }

    if (leftt == rightt) {
        n = rightt->key;
        delete rightt;
        leftt = rightt = NULL;
        return 1;
    }

    p = new elem;

    while (p->next != rightt) {
        p = p->next;
    }

    n = rightt->key;

    delete rightt;
    
    rightt = p;
    rightt->next = NULL;

    return 1;
}


void print() {
    if (leftt == NULL) {
        cout << "Empty" << endl;
        return;
    }

    elem *curr = leftt;
    while (curr != NULL) {
        cout << curr->key << " ";
        curr = curr->next;
    }

    cout << endl;
}

int main() {
    int x;

    push_l(1);
    push_r(2);
    push_r(3);
    push_l(0);

    print(); // 0 1 2 3

    pop_r(x);
    cout << "Removed right: " << x << endl;

    pop_l(x);
    cout << "Removed left: " << x << endl;

    pop_r(x);
    cout << "Removed right: " << x << endl;

    pop_l(x);
    cout << "Removed left: " << x << endl;

    print(); // 1 2
}