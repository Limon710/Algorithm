#include <stdio.h>
#include <stdlib.h>

void merge(int A[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;


    int *L = (int *)malloc(n1 * sizeof(int));
    int *R = (int *)malloc(n2 * sizeof(int));


    for (int i = 0; i < n1; i++) L[i] = A[l + i];
    for (int j = 0; j < n2; j++) R[j] = A[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            A[k++] = L[i++];
        } else {
            A[k++] = R[j++];
        }
    }


    while (i < n1) A[k++] = L[i++];


    while (j < n2) A[k++] = R[j++];

    free(L);
    free(R);
}

void mergeSort(int A[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2; // Prevent overflow
        mergeSort(A, l, m);
        mergeSort(A, m + 1, r);
        merge(A, l, m, r);
    }
}

void printArray(int A[], int size) {
    for (int i = 0; i < size; i++) printf("%d ", A[i]);
    printf("\n");
}

int main() {
    int arr[] = {30, 27, 2, 3, 9, 92, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("The array : ");
    printArray(arr, n);

    mergeSort(arr, 0, n - 1);

    printf("Sorted array:   ");
    printArray(arr, n);

    return 0;
}
