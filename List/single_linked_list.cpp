#include <iostream>

using namespace std;

struct list {
    int key;
    list *next;
} *start = NULL;  

// Добавяне на елемт в началото на списъка
void push_front(int n) {
    list *p = start;
    start = new list;
    start->key = n;
    start->next = p;
};

// Добавяне на елемент преди К
void push_before_k(int n, int k) {
    if (!start) {
        cout << "Empty" << endl;
        return;
    }

    list *q = new list;
    q->key = n;

    if (start->key == k) {
        q->next = start;
        q = start;
        return;
    }

    list *p = start;
    while (p->next && p->next->key != k) {
        p = p->next;
    }

    if (!p) {
        cout << "No element found" << endl;
        return;
    }

    q->next = p->next;
    p->next = q;
};

// Добавяне на елемт след к
void push_after_k(int n, int k) {
    list *p = start;

    if (p == NULL) {
        cout << "Empty" << endl;
        return;
    };

    while (p != NULL && p->key != k) {
        p = p->next;
    };

    if (p == NULL) {
         cout << "Element not found" << endl;
        return;
    }

    list *q = new list;
    q->key = n;

    q->next = p->next;
    p->next = q;
}


// Влючване на елемент в списък, на който не е известна ключовата стойност на последния елемент;
void push_last(int n) {
   list *q = new list;
   q->key = n;
   q->next = NULL;

   if (!start) {
        start = q;
        return;
   }

   list *p = start;
   while (p->next) {
     p = p->next;
   };

   p->next = q;
}

int main() {

    return 0;
}

// Изклюване на първи елемент от списъка.
int del_start(int &n) {
    list *p = start;

    if (!start) {
        cout << "Empty" << endl;
        return 0;
    };

    n = p->key;
    start = p->next;

    delete p;
    return 1;
}

// Изключване на елемемнт в списък преди друг, чиято ключова стойност е K; // WRONG
int del_before_k(int &n, int k) {
    if (!start) {
        cout << "Empty" << endl;
        return 0;
    }

    list *p = start;
    list *q;
    while (p->key != k) {
        q = p;
        p = p->next;
    };

    n = p->key;
    q->next = p->next;
    q->key = p->key;
    
    delete p;
    return 1;
}

int del_n(int &n) {
    if (!start) {
        return 0;
    };

    list *p = start, *q;

    while (p && p->key != n) {
        q = p;
        p = p->next;
    }

    n = p->key;
    q->next = p->next;

    delete p;
    return 1;
}

int del_after_k(int &n, int k) {
    list *q;
    list *p = start;

    while (p->key != k) {
        p = p->next;
    }

    q = p->next;
    n = q->key;
    p->next = q->next;

    delete q;
    return 1;
}

int del_last(int &n) {
    if (!start) {
        return 0;
    }

    list *p = start, *q;

    while (p->next) {
        q = p; // ! Crashed if List is only of 1 element.
        p = p->next;
    }

    n = p->key;
    q->next = NULL;

    delete p;
    return 1;
}

int itr_search(int n) {
    if (!start) {
        return 0;
    }

    list *p = start;

    while (p) {
        if (p->key == n) {
            return 1;
        }

        p = p->next;
    }

    return 0;
}