#include <iostream>
using namespace std;

const int n = 10;

struct link {
    char key;
    link *next;
} *gr[n];

int search_node(link *gr[n], char c) {
    for (int i = 0; i < n; i++)
        if (gr[i] && gr[i]->key == c)
            return 1;
    return 0;
}

int search_arc(link *gr[n], char c1, char c2) {
    if (!search_node(gr, c1) || !search_node(gr, c2))
        return 0;

    int i = 0;
    while (gr[i] == NULL || gr[i]->key != c1) i++;

    link *p = gr[i];
    while (p != NULL) {
        if (p->key == c2) return 1;
        p = p->next;
    }
    return 0;
}

void add_node(link *gr[n], char c) {
    if (search_node(gr, c)) {
        cout << "\nTozi vruh veche sushtestvuva\n";
        return;
    }
    int j = 0;
    while (j < n && gr[j]) j++;
    if (j < n) {
        gr[j] = new link;
        gr[j]->key = c;
        gr[j]->next = NULL;
    } else {
        cout << "\nGrafat e zapulnen!\n";
    }
}

void add_arc(link *gr[n], char c1, char c2) {
    if (search_arc(gr, c1, c2)) {
        cout << "\nTazi duga veche sushtestvuva\n";
        return;
    }
    if (!search_node(gr, c1)) add_node(gr, c1);
    if (!search_node(gr, c2)) add_node(gr, c2);

    int i = 0;
    while (gr[i]->key != c1) i++;

    link *p = new link;
    p->key = c2;
    p->next = gr[i]->next;
    gr[i]->next = p;
}

void del_node(link *gr[n], char c) {
    if (!search_node(gr, c)) {
        cout << "\nVurhut ne e nameren!\n";
        return;
    }
    int i = 0;
    while (gr[i] == NULL || gr[i]->key != c) i++;

    link *p;
    while (gr[i] != NULL) {
        p = gr[i];
        gr[i] = p->next;
        delete p;
    }

    for (int j = 0; j < n; j++) {
        if (!gr[j]) continue;
        link *cur = gr[j], *prev = NULL;
        while (cur != NULL) {
            if (cur->key == c) {
                if (prev) prev->next = cur->next;
                else gr[j] = cur->next;
                delete cur;
                break;
            }
            prev = cur;
            cur = cur->next;
        }
    }
}

void printGraph() {
    cout << "Graf: " << endl;
    for (int i = 0; i < n; i++) {
        if (!gr[i]) continue;
        cout << gr[i]->key << " --> ";
        link *cur = gr[i]->next;
        while (cur) {
            cout << cur->key << " ";
            cur = cur->next;
        }
        cout << "\n";
    }
}

void removeIsolatedVertices(link *gr[n]) {
    for (int i = 0; i < n; i++) {
        if (!gr[i]) continue;
        char c = gr[i]->key;
        bool isolated = true;

        for (int j = 0; j < n; j++) {
            if (!gr[j] || gr[j]->key == c) continue;
            if (search_arc(gr, c, gr[j]->key) || search_arc(gr, gr[j]->key, c)) {
                isolated = false;
                break;
            }
        }

        if (isolated) {
            cout << "Izoliran vruh: " << c << "\n";
            del_node(gr, c);
            i--;
        }
    }
}

void init(link *gr[n]) {
    for (int i = 0; i < n; i++) gr[i] = NULL;
}

int main() {
    init(gr);
    int choice;
    char a, b;

    do {
        cout << "\n1. Dobavi vruh\n";
        cout << "2. Dobavi duga\n";
        cout << "3. Iztrii vruh\n";
        cout << "4. Pokaji graf\n";
        cout << "5. Iztrii izolirani vurhove\n";
        cout << "0. Izhod\n";
        cout << "Izbor: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Vruh: ";
            cin >> a;
            add_node(gr, a);
            break;
        case 2:
            cout << "Ot vruh: ";
            cin >> a;
            cout << "Kam vruh: ";
            cin >> b;
            add_arc(gr, a, b);
            break;
        case 3:
            cout << "Vruh za iztrivane: ";
            cin >> a;
            del_node(gr, a);
            break;
        case 4:
            printGraph();
            break;
        case 5:
            removeIsolatedVertices(gr);
            break;
        case 0:
            cout << "Izlzane\n";
            break;
        default:
            cout << "Nevaliden izbor!\n";
        }
    } while (choice != 0);

    return 0;
}