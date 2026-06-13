#include <iostream>

struct list {
    int key;
    list *next;
    list *prev;
} *start = NULL;

void push_back(int n) {
    list *q = new list;
    q->key = n;
    q->prev = NULL;
    q->next = NULL;

    if (!start) {
        start = q;
    }

    list *p = start;
    while (p && p->next) {
        p = p->next;
    }

    p->next = q;
    q->prev = p;
};


void push_before_k(int n, int k){
    if (!start) return;

    list *p = start;
    list *q = new list;
    q->key = n;

    while (p && p->key != k) {
        p = p->next;
    }

    q->next = p;
    q->prev = p->prev;
    
    if (p->prev) {
        p->prev->next = q;
    } else {
        start = q ;
    }

    p->prev = q;
}

void push_after_k(int n, int k) {
    if (!start) return;

    list *p = start;
    list *q = new list;
    q->key = n;

    while (p && p->key != k) {
        p = p->next;
    }

    q->prev = p;
    q->next = p->next;

    if (p->next) {
        p->next->prev = q;
    } else {
        start = q;
    };

    p->next = q;
}

void push_front(int n) {
    list *p = start;
    start = new list;
    start->key = n;
    start->prev = NULL;
    start->next = p;
    if (p) p->prev = start;
}

// Delete

int delete_front(int &n) {
    if (!start) return 0;
    list *p = start;
    start = p->next;
    start->prev = NULL;

    delete p;
    return 1;
}

int delete_back(int &n) {
    if (!start) return 0;

    list *p = start;

    if (!p->next) {
        n = p->key;
        delete p;
        start == NULL;
        return 1;
    }
    while (p->next) {
        p = p->next;
    };

    n = p->key;
    p->prev->next = NULL;

    delete p;
    return 1;
}

int delete_before_k(int n, int k) {
    if (!start) return 0;

    list *p = start;

    while (p && p->key != k) {
        p = p->next;
    }

    if (!p) return 0;
    if (!p->prev) return 0;

    list *q = p->prev;
    n = q->key;

    if (q->prev) {
        q->prev->next = p;
        p->prev = q->prev;
    } else {
        start = p;
        p->prev = NULL;
    }


    delete q;
    return 1;
}

int main() {

}