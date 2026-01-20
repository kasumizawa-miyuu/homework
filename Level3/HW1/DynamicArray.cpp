#include <bits/stdc++.h>

using namespace std;

int main() {
    int capacity = 10;
    int size = 0;
    int *arr = new int[capacity];

    string op;
    while (cin >> op) {
        int x = 0;
        if (op == "size") {
            cout << size << endl;
        }
        else if (op == "capacity") {
            cout << capacity << endl;
        }
        else if (op == "print") {
            for (int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        else if (op == "append") {
            cin >> x;
            size++;
            if (size > capacity) {
                capacity *= 2;
                int *newArr = new int[capacity];
                for (int i = 0; i < size - 1; i++) {
                    newArr[i] = arr[i];
                }
                delete[] arr;
                arr = newArr;
            }
            arr[size - 1] = x;
        }
        else if (op == "set") {
            cin >> x;
            int y = 0;
            cin >> y;
            arr[x] = y;
        }
        else if (op == "erase") {
            cin >> x;
            for (int i = x; i < size - 1; i++) {
                arr[i] = arr[i + 1];
            }
            arr[size - 1] = 0;
            size--;
            if (size < capacity / 2) {
                capacity /= 2;
                int *newArr = new int[capacity];
                for (int i = 0; i < size; i++) {
                    newArr[i] = arr[i];
                }
                delete[] arr;
                arr = newArr;
            }
        }
        else if (op == "get") {
            cin >> x;
            cout << arr[x] << endl;
        }
    }

    delete[] arr;
    return 0;
}