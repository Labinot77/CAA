#include <iostream>
using namespace std;

// ===== STACK =====
struct stk {
    int key;
    stk *next;
} *st = NULL;

// ===== QUEUE =====
struct que {
    int key;
    que *next;
} *first = NULL, *last = NULL;

// ===== DEQUE =====
struct deq {
    int key;
    deq *next;
} *leftt = NULL, *rightt = NULL;

// ===== STACK FUNCTIONS =====
void push_st(int n) {
    stk* p = new stk;
    p->key = n;
    p->next = st;
    st = p;
}

int pop_st(int &n) {
    if (!st) {
        cout << "Empty\n";
        return 0;
    }

    stk* p = st;
    n = p->key;
    st = st->next;
    delete p;
    return 1;
}

void peek_st() {
    if (!st) cout << "Empty\n";
    else cout << "Top: " << st->key << endl;
}

void print_st() {
    if (!st) {
        cout << "Empty\n";
        return;
    }

    stk* curr = st;
    cout << "Stack: ";
    while (curr) {
        cout << curr->key << " ";
        curr = curr->next;
    }
    cout << endl;
}

// ===== QUEUE FUNCTIONS =====
void push_q(int n) {
    que* p = new que;
    p->key = n;
    p->next = NULL;

    if (!first) first = last = p;
    else {
        last->next = p;
        last = p;
    }
}

int pop_q(int &n) {
    if (!first) {
        cout << "Empty\n";
        return 0;
    }

    que* p = first;
    n = p->key;
    first = first->next;

    if (!first) last = NULL;

    delete p;
    return 1;
}

void front_q() {
    if (!first) cout << "Empty\n";
    else cout << "Front: " << first->key << endl;
}

void print_q() {
    if (!first) {
        cout << "Empty\n";
        return;
    }

    que* curr = first;
    cout << "Queue: ";
    while (curr) {
        cout << curr->key << " ";
        curr = curr->next;
    }
    cout << endl;
}

// ===== DEQUE FUNCTIONS =====
void push_l(int n) {
    deq* p = new deq;
    p->key = n;
    p->next = leftt;

    leftt = p;
    if (!rightt) rightt = p;
}

void push_r(int n) {
    deq* p = new deq;
    p->key = n;
    p->next = NULL;

    if (!rightt) leftt = rightt = p;
    else {
        rightt->next = p;
        rightt = p;
    }
}

int pop_l(int &n) {
    if (!leftt) {
        cout << "Empty\n";
        return 0;
    }

    deq* p = leftt;
    n = p->key;
    leftt = leftt->next;

    if (!leftt) rightt = NULL;

    delete p;
    return 1;
}

int pop_r(int &n) {
    if (!rightt) {
        cout << "Empty\n";
        return 0;
    }

    if (leftt == rightt) {
        n = rightt->key;
        delete rightt;
        leftt = rightt = NULL;
        return 1;
    }

    deq* p = leftt;
    while (p->next != rightt)
        p = p->next;

    n = rightt->key;
    delete rightt;

    rightt = p;
    rightt->next = NULL;
    return 1;
}

void front_dq() {
    if (!leftt) cout << "Empty\n";
    else cout << "Left: " << leftt->key << endl;
}

void back_dq() {
    if (!rightt) cout << "Empty\n";
    else cout << "Right: " << rightt->key << endl;
}

void print_dq() {
    if (!leftt) {
        cout << "Empty\n";
        return;
    }

    deq* curr = leftt;
    cout << "Deque: ";
    while (curr) {
        cout << curr->key << " ";
        curr = curr->next;
    }
    cout << endl;
}

// ===== MENUS =====
void stackMenu() {
    int ch, x;
    do {
        cout << "\n--- STACK ---\n1.Push 2.Pop 3.Peek 4.Print 0.Back\nChoice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cin >> x;
                push_st(x);
                cout << "Pushed\n" << endl;
                break;

            case 2:
                if (pop_st(x)) cout << "Popped: " << x << endl << endl;
                break;

            case 3:
                peek_st();
                cout << endl;
                break;

            case 4:
                print_st();
                cout << endl;
                break;
        }
    } while (ch != 0);
}
void queueMenu() {
    int ch, x;
    do {
        cout << "\n--- QUEUE ---\n1.Enqueue 2.Dequeue 3.Front 4.Print 0.Back\nChoice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cin >> x;
                push_q(x);
                cout << "Enqueued\n" << endl;
                break;

            case 2:
                if (pop_q(x)) cout << "Removed: " << x << endl << endl;
                break;

            case 3:
                front_q();
                cout << endl;
                break;

            case 4:
                print_q();
                cout << endl;
                break;
        }
    } while (ch != 0);
}
void dequeMenu() {
    int ch, x;
    do {
        cout << "\n--- DEQUE ---\n1.PushL 2.PushR 3.PopL 4.PopR 5.Front 6.Back 7.Print 0.Back\nChoice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                cin >> x;
                push_l(x);
                cout << "Inserted Left\n" << endl;
                break;

            case 2:
                cin >> x;
                push_r(x);
                cout << "Inserted Right\n" << endl;
                break;

            case 3:
                if (pop_l(x)) cout << "Removed L: " << x << endl << endl;
                break;

            case 4:
                if (pop_r(x)) cout << "Removed R: " << x << endl << endl;
                break;

            case 5:
                front_dq();
                cout << endl;
                break;

            case 6:
                back_dq();
                cout << endl;
                break;

            case 7:
                print_dq();
                cout << endl;
                break;
        }
    } while (ch != 0);
}

// ===== MAIN =====
int main() {
    int ch;
    do {
        cout << "\n=== MAIN MENU ===\n1.Stack 2.Queue 3.Deque 0.Exit\nChoice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                stackMenu();
                cout << endl;
                break;

            case 2:
                queueMenu();
                cout << endl;
                break;

            case 3:
                dequeMenu();
                cout << endl;
                break;
        }

    } while (ch != 0);

    return 0;
}