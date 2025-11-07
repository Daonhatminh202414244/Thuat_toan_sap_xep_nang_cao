#include <iostream>
using namespace std;

int func(int a[], int l, int r, int n) {
    int key = a[r];
    int i = l - 1;
    for (int j = l; j < r; j++) {
        if (a[j] <= key) {
            ++i;
            swap(a[i], a[j]);
        }
        for (int k = 0; k < n; k++) cout << a[k] << ' ';
        cout << '\n';
    }
    ++i;
    swap(a[i], a[r]);
    for (int k = 0; k < n; k++) cout << a[k] << ' ';
    cout << '\n';
    return i;
}

void quicksort(int a[], int l, int r, int n) {
    if (l < r) {
        int p = func(a, l, r, n);
        quicksort(a, l, p - 1, n);
        quicksort(a, p + 1, r, n);
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    quicksort(a, 0, n - 1, n);
}
