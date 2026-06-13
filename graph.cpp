#include <iostream>
// node = върхове;
// дъга
// Max 15 nodes in graph

struct link {
    int key;
    link *next;
} *gr[n];

/*
[*] -> 1 -> 4 -> 2 -> 3 -> 6;
[*] -> 2 -> 4;
[*] -> 3 -> 2
[*] -> 4 -> 5 -> 6
[*] -> 5
[*] -> 6 -> 3
*/
const int n = 15;

void init(link *gr[n]);
int search_node(link *gr[n], int c);
int search_arc(link *gr[n], int c, int c2 );
void add_node(link *gr[n], int c);
void add_arc(link *gr[n], int c, int c2);
void del_node(link *gr[n], int c);
int del_arc(link gr[n], int c, int c2);
void print_node(link *gr[n]);

int main() {
    
    return 1;
}

int search_node(link *gr[n], int c) {
    for (int i = 0; i < n; i++) {
        if (gr[i]->key == c) {
            return 1;
        }

        return 0;
    }
}

int search_ar(link *gr[n], int c, int c2) {
    int flag = 0;
    if (search_node(gr, c) && search_node(gr, c2)) {
        int i = 0;
        while (!gr[i] || gr[i]->key != c) {
            i++;
        };

        link *p = gr[i];
        while (p->key != c2) {
            p = p->next;
        }

        if (p->key == c2) {
            flag = 1;
        }
    }
}