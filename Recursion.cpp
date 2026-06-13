#include <iostream>
using namespace std;

// O(n^2)
int ways(int n, int k) {
    if (n == 0) {
        return 1;
    }

    if (n < 0 || k == 1) {
        return 0;
    }

    return ways(n, k - 1) + ways(n - (k - 1), k);
}

int main() {
    int N, K;
    cin >> N >> K;

    cout << ways(N, K);

    return 0;
}