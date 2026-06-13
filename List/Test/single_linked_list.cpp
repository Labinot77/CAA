#include <iostream>

struct list
{
    int key;
    list *next;
} *start = NULL;

void push_back(int n)
{
    list *q = new list;
    q->key = n;
    q->next = NULL;

    if (!start)
    {
        start = q;
        return;
    };

    list *p = start;
    while (p->next)
    {
        p = p->next;
    };

    p->next = q;
}

void push_before_k(int n, int k) {
    if (!start) return;

    list *p = start;
    while (p && p->next->key != k) {
        p = p->next;
    };

    list *q = new list;
    q->key = n;
    
    if (p->key == k) {
        q->next = start;
        q = start;
    }

    q->next = p->next;
    p->next = q;

}

void push_after_k(int n, int k) {
    if (!start) return;

    list *p = start;
    while (p && p->key != k) {
        p = p->next;
    };

    list *q = new list;

    q->key = n;
    q->next = p->next;
    p = q;
}

void destroy()
{
    if (!start)
        return;

    list *p;
    while (start)
    {
        p = start;
        start = start->next;
        std::cout << "Deleted: " << p->key << " ->";
        delete p;
    }
}

int count_elem()
{
    if (!start)
        return 0;

    int c = 0;
    list *p = start;
    while (p)
    {
        c += 1;
        p = p->next;
    }
    return c;
}

void isEven()
{
    if (!start)
        return;

    list *p = start;
    while (p)
    {
        if (p->key % 2 == 0)
        {
            std::cout << p->key << " -> ";
        }

        p = p->next;
    }
    std::cout << "NULL\n";
}

void isOdd()
{
    if (!start)
        return;

    list *p = start;
    while (p)
    {
        if (p->key % 2 != 0)
        {
            std::cout << p->key << " -> ";
        }

        p = p->next;
    }
    std::cout << "NULL\n";
}

#include <utility>

std::pair<int, int> mostFreqNumber()
{
    if (!start)
        return {0, 0};

    std::unordered_map<int, int> freq;
    list *p = start;

    while (p)
    {
        freq[p->key]++;
        p = p->next;
    }

    int maxC = 0;
    int mostFreqVal = 0;

    for (auto &pair : freq)
    {
        if (pair.second > maxC)
        {
            maxC = pair.second;
            mostFreqVal = pair.first;
        }
    }

    return {mostFreqVal, maxC};
}

void singleFreq()
{
    if (!start)
        return;

    std::unordered_map<int, int> freq;
    list *p = start;
    while (p)
    {
        freq[p->key]++;
        p = p->next;
    }

    p = start;
    while (p)
    {
        if (freq[p->key] == 1)
        {
            std::cout << p->key << " -> ";
        }
        p = p->next;
    }
    std::cout << "NULL\n";
}

void removeRecuringDigits() {
    if (!start) return;

    std::unordered_map<int,int> freq;
    list *p = start; 

    while (p) {
        freq[p->key]++;
        p = p->next;
    }

    p = start;
    list *prev = NULL;
    while (p) {
        if (freq[p->key] > 1) {
            list *temp = p;

            if (temp == start) {
                start = start->next;
                p = start;
            }
        }
    }
}


void print()
{
    list *p = start;

    while (p)
    {
        std::cout << p->key << " -> ";
        p = p->next;
    }

    std::cout << "NULL\n";
}

int main()
{
    int arr[] = {1,2,3,4,1,3,4,5};
    int size = 7;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
        {
            push_back(arr[i]);
            std::cout << "Added: " << arr[i] << std::endl;
        }
    }

    // print();

    // destroy();
    // isEven();
    // isOdd();
    // std::cout << "Count: " << count_elem() << std::endl;

    // auto result = mostFreqNumber();
    // std::cout << "Value: " << result.first
            //   << ", Count: " << result.second;

    singleFreq();
    return 0;
}