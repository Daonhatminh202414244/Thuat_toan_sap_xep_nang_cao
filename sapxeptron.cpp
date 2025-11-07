#include <iostream>
using namespace std;

void func(int a[], int l, int m, int r, int n) {
    int n1 = m - l + 1, n2 = r - m;
    int x[n1], y[n2];
    for (int j = 0; j < n1; j++) x[j] = a[l + j];
    for (int j = 0; j < n2; j++) y[j] = a[m + 1 + j];

    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (x[i] <= y[j]) a[k++] = x[i++];
        else a[k++] = y[j++];
    }
    while (i < n1) a[k++] = x[i++];
    while (j < n2) a[k++] = y[j++];

    for (int t = 0; t < n; t++) cout << a[t] << ' ';
    cout << '\n';
}

void tron(int a[], int l, int r, int n) {
    if (l < r) {
        int m = (l + r) / 2;
        tron(a, l, m, n);
        tron(a, m + 1, r, n);
        func(a, l, m, r, n);
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    tron(a, 0, n - 1, n);
}
