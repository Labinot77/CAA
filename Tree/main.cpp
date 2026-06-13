#include <iostream>

using namespace std;

struct tree {
    char key;
    tree *p1, *p2;
} *root = NULL;

void preorder(tree *t);

int main() {
    root = new tree;
    root->key = 1;

    tree *p1 = new tree;
    p1->key = 2;

    tree *p2 = new tree;
    p2->key = 3;

    return 0;
}

void preorder(tree *t) {
    if (t != NULL) {
        cout << t->key << endl;

        preorder(t->p1);
        preorder(t->p2);
    }
}