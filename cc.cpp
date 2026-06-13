#include <iostream>

using namespace std;

// | Expression | Meaning                                    |
// | ---------- | ------------------------------------------ |
// | `a`        | value of the variable                      |
// | `&a`       | address of the variable                    | Use this when passing to a function that expects a pointer
// | `*p`       | value at the address stored in pointer `p` |


// (int &a, int &b)
// int func(int *p1, int *p2) {
//     int temp;

//     *p1 = *p2;
//     temp = *p2;

//     return temp;
// };

struct Person {
    char name[50];
    int age;
};

void func(const Person& p) {
    cout << "Name: " << p.age;
    cout << "Age: " << p.name << endl;
}



int main () {
    func({"Alice", 30});

    return 0;
}


