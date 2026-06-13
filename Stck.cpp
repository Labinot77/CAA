#include <iostream> 

using namespace std;

struct elem
{
  int key; // int = integer;
  elem *next; // ELEM
} *st = NULL, *p;

// 1. Create new elem;
// p->key = 1,2,3,4,5
// { key: 1; next = NULL } { key: 2; next = 0x12} 
//       0x12                   st = 0x22      
void push(int n) {
    p = new elem;
    p->key = n;

    if (st == NULL) { 
        p->next = NULL;
        st = p;
    } else {
        p->next = st;
        st = p;
    }
}

int pop(int &n) {
    if (!st) {
        return 0;
    }

    p = st;
    st = p->next;
    n = p->key;

    delete p;
    return 1;
}


int main() {
    int n;
    int max = 0;
    // for (int i = 1; i <= n; i++) {
    //     push(i);

    //     if (i > max) {
    //         max = i; 
    //     }
        
    // };

    while (cin >> n) {
        push(n);


        if (n > max) {
            max = n;
        }
    }

    cout << "Test " << max << endl;
    int x;
    pop(x);
    cout << "Popped " << x << endl;
    return 0;
};

// Last in - first out
// 1 2 3 4 5 - 5;

// { key: 1; next: NULL } { key: 2, next: 0x12} { key: 3, next: 0x22}
//       0x12                    0x22