#include <iostream>

using namespace std;

// Pointers are able to be reasigned, to point at different variables, where as a reffernces can only be assigned once and it becomes a refference to that location in memory 

// In short: Pointers and references can be used to refer to data in memory, without copying the data to a new variable. That is efficient. While pointers can arbitrarily be changed to point to any memory addresses and need a dereferentiation in order to read the value, references do refer to a fixed location in memory and behave like normal variables (do not need dereferentiation),  when one wants to read their value. However, since no data is copied from one var to another in either case, changes made to these memory locations will be present instantly for pointers and references.


// | Expression | Meaning                                    |
// | ---------- | ------------------------------------------ |
// | `a`        | value of the variable                      |
// | `&a`       | address of the variable                    | Use this when passing to a function that expects a pointer
// | `*p`       | value at the address stored in pointer `p` |

int main() {
    int* ptr; // Creates a andress with nothing inside of it
    int var = 10;
    ptr = &var; // Asigned to point to var

    cout << ptr;

    int& ref = var; // Assigned only once and cannot be reasigned to some other variable

    // cout << "asda:" << &ref;


        int *pa, a[3] = {10, 20, 30};
        pa = a;

        cout << pa + 1<< endl;
        cout << *pa + 1 << endl;



    return 0;
}

