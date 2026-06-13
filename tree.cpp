#include <iostream>

struct elem
{
    int data;
    elem *lt;
    elem *rt;
} *root = NULL;;

void add(int n, elem *&t) {
    if (!t) {           
        t = new elem;
        t->data = n;
        t->lt = t->rt = NULL;
    } else {
        if (t->data < n) {
            add(n, t->rt);
        } else {
            add(n, t->lt);
        }   
    }
}

void inorder(elem *t) {
    if (t) {
        inorder(t->lt);
        std::cout << t->data << " ";
        inorder(t->rt);
    }
}

int main() {
    add(50, root);
    add(30, root);
    add(70, root);
    add(20, root);
    add(40, root);


    inorder(root);

    return 0;
}