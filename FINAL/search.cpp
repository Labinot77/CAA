#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int N = 100;

int A[N], B[N], C[N], D[N];
bool loaded = false;

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// ------------------ BINARY SEARCH ------------------
int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

// ------------------ GENERATE FILE ------------------
void generateFile() {
    ofstream file("numbers.txt");
    srand(time(0));

    for (int i = 0; i < N; i++) {
        file << rand() % 1000 << " ";
    }

    file.close();
    cout << "Файлът е създаден.\n";
}

// ------------------ LOAD DATA ------------------
void loadData() {
    ifstream file("numbers.txt");

    for (int i = 0; i < N; i++) {
        file >> A[i];
        B[i] = A[i];
        C[i] = A[i];
        D[i] = A[i];
    }

    file.close();
    loaded = true;

    cout << "Данните са заредени в 4 масива.\n";
}

// ------------------ SORT ------------------
void sortArrays() {
    if (!loaded) {
        cout << "Първо зареди данните!\n";
        return;
    }

    quickSort(A, 0, N - 1);
    quickSort(B, 0, N - 1);
    quickSort(C, 0, N - 1);

    cout << "Масивите A, B и C са сортирани с QuickSort.\n";
}

// ------------------ SEARCH ------------------
void searchArray() {
    if (!loaded) {
        cout << "Първо зареди данните!\n";
        return;
    }

    int x;
    cout << "Въведи число за търсене: ";
    cin >> x;

    int result = binarySearch(D, N, x);

    if (result != -1)
        cout << "Числото е намерено на индекс " << result << endl;
    else
        cout << "Числото не е намерено.\n";
}

// ------------------ PRINT ------------------
void printArray() {
    cout << "D масив (за търсене):\n";
    for (int i = 0; i < N; i++) {
        cout << D[i] << " ";
    }
    cout << endl;
}

// ------------------ MENU ------------------
void menu() {
    int choice;

    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Генерирай файл\n";
        cout << "2. Зареди данни\n";
        cout << "3. Сортирай масиви (QuickSort)\n";
        cout << "4. Двоично търсене\n";
        cout << "5. Принтирай D масив\n";
        cout << "0. Изход\n";
        cout << "Избор: ";
        cin >> choice;

        switch (choice) {
            case 1: generateFile(); break;
            case 2: loadData(); break;
            case 3: sortArrays(); break;
            case 4: searchArray(); break;
            case 5: printArray(); break;
        }

    } while (choice != 0);
}

// ------------------ MAIN ------------------
int main() {
    menu();
    return 0;
}