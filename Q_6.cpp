#include <iostream>
using namespace std;

void mergeArr(int arr[], int a, int b, int c) {
    int n1 = b - a + 1;
    int n2 = c - b;
    int A[100], B[100];

    for (int i = 0; i < n1; i++) A[i] = arr[a + i];
    for (int i = 0; i < n2; i++) B[i] = arr[b + 1 + i];

    int i = 0, j = 0, k = a;

    while (i < n1 && j < n2) {
        if (A[i] <= B[j]) {
            arr[k] = A[i];
            i++;
        } else {
            arr[k] = B[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = A[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = B[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int a, int c) {
    if (a >= c) return;
    int b = (a + c) / 2;
    mergeSort(arr, a, b);
    mergeSort(arr, b + 1, c);
    mergeArr(arr, a, b, c);
}

int main() {
    int n, arr[100];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
    mergeSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
}
