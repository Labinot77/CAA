#include <iostream>

using namespace std;

int main() {
    int x = 5, y = 10;
    swapInts(&x, &y);
}

void swapInts(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

struct Book {
    char title[100];
    char author[100];
    int year;
};

void printBook(const Book& b) {
    cout << "Title: " << b.title << "\n";
    cout << "Author: " << b.author << "\n";
    cout << "Year: " << b.year << "\n";
}

void printEarlierBook(const Book& b1, const Book& b2) {
    if (b1.year < b2.year) {
        cout << "Po-rano izdadena kniga:\n";
        printBook(b1);
    } else if (b2.year < b1.year) {
        cout << "Po-rano izdadena kniga:\n";
        printBook(b2);
    } else {
        cout << "Dvете knigi sa ot edna i sushta godina (" << b1.year << ").\n";
        cout << "Kniga 1:\n"; printBook(b1);
        cout << "Kniga 2:\n"; printBook(b2);
    }
}