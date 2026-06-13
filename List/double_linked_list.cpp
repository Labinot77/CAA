#include <iostream>

using namespace std;

struct list {
    int key;
    list *next;
    list *prev;
} *start = NULL;

void push_front(int n) {
    list *p = start;
    start = new list;
    start->next = p;
    start->prev = NULL;
    start->key = n;
    if (p) p->prev = start;
}

void push_before_k(int n, int k) {
    if (!start) {
        return;
    }

    list *p = start, *q;

    while (p->key != k) {
        p = p->next;
    }

    q = new list;
    q->key = n;
    q->prev = p->prev;
    q->next = p;

    if (p->prev) {
        p->prev->next = q;
    } else {
        start = q;
    }

    p->prev = q;
}

void push_after_k(int n, int k) {
    if (!start) {
        cout << "Empty" << endl;
        return;
    }

    list *q = new list;
    q->key = n;

    list *p = start;

    while (p && p->key != k) {
        p = p->next;
    }

    if (!p) {
        cout << "Element not found" << endl;
        return;
    }
    
    q->next = p->next;
    q->prev = p;
    p->next = q;

    if (q->next) {
        q->next->prev = q;
    }
}

void push_last(int n) {
    list *p = start;
    list *q = new list;
    q->key = n;
    q->prev = NULL;
    q->next = NULL;

    if (!start) {
        start = q;
        return;
    }

    while (p->next) {
        p = p->next;
    }

    p->next = q;
    q->prev = p;
};

// Delete;

int del_front(int &n, int k) {
    if (!start) {
        return 0;
    }

    if (!start->next) {
        return 0;
    }

    list *p = start;
    n = p->key;
    start = start->next;
    start->prev = NULL;

    delete p;
    return 1;
};

int del_before_k(int &n, int k) {
    if (!start || !start->next) {
        return 0;
    }
    
    list *p = start;
    while (p && p->key != k) {
        p = p->next;
    };

    if (!p || !p->prev) return 0; // no k OR no element before k
    list *q = p->prev; // node to delete
    n = q->key;
    
    if (!q->prev) {
        start = p;
        p->prev = NULL;
    } else {
        p->prev = q->prev;
        q->prev->next = q->next;
    }


    delete q;
    return 1;
};

int del_after_k(int &n, int k) {
    if (!start || !start->next) {
        return 0;
    }

    list *p = start;
    while (p && p->key != k) {
        p = p->next;
    };

    if (!p  || !p->next) return 0; //* No k or no elem found after k
    list *q = p->next;
    n = q->key;

    if (!q->next) { // because q becomes after p and we check if is the last element
        p->next = NULL; // because we delete q;
    } else {
        p->next = q->next;
        p->next->prev = p;
    }

    delete q;
    return 1;
};

int del_last (int &n) {
    if (!start) return 0;

    list *p = start;

    while (p->next) {
        p = p->next;
    };

    n = p->key;

    if (!p->prev) {
        start = NULL;
    } else {
        p->prev->next = NULL;
    }


    delete p;
    return 1;
}

int del_n(int n) {
    if (!start) return 0;

    list *p = start;

    while (p->key != n) {
        p = p->next;
    }

    n = p->key;

    if (!p->prev && !p->next) {
        start = NULL;
    }

    // first elem
    if (!p->prev) {
        start = p->next;
        p->prev = NULL;
    };

    // last elem;
    if (!p->next) {
        p->prev->next = NULL;
    };

    // if middle elem;
    p->prev->next = p->next;
    p->next->prev = p->prev;
    
    delete p;
    return 1;
}

void print() {
    list *p = start;
    while (p) {
        cout << p->key << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    int choice, n, k, result;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Push Front\n";
        cout << "2. Push Last\n";
        cout << "3. Push Before K\n";
        cout << "4. Push After K\n";
        cout << "5. Delete Front\n";
        cout << "6. Delete Last\n";
        cout << "7. Delete Before K\n";
        cout << "8. Delete After K\n";
        cout << "9. Delete Element N\n";
        cout << "10. Print List\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "n = "; cin >> n;
                push_front(n);
                break;

            case 2:
                cout << "n = "; cin >> n;
                push_last(n);
                break;

            case 3:
                cout << "n k = "; cin >> n >> k;
                push_before_k(n, k);
                break;

            case 4:
                cout << "n k = "; cin >> n >> k;
                push_after_k(n, k);
                break;

            case 5:
                if (del_front(n, 0))
                    cout << "Deleted: " << n << endl;
                else
                    cout << "Error\n";
                break;

            case 6:
                if (del_last(n))
                    cout << "Deleted: " << n << endl;
                else
                    cout << "Error\n";
                break;

            case 7:
                cout << "k = "; cin >> k;
                if (del_before_k(n, k))
                    cout << "Deleted: " << n << endl;
                else
                    cout << "Error\n";
                break;

            case 8:
                cout << "k = "; cin >> k;
                if (del_after_k(n, k))
                    cout << "Deleted: " << n << endl;
                else
                    cout << "Error\n";
                break;

            case 9:
                cout << "n = "; cin >> n;
                if (del_n(n))
                    cout << "Deleted\n";
                else
                    cout << "Error\n";
                break;

            case 10:
                print();
                break;
        }

    } while (choice != 0);

    return 0;
}


