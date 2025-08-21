
#include <stdio.h>

struct Activity {
    int start, finish;
};

void activitySelection(struct Activity arr[], int n) {
    int i, j;

    printf("Selected activities are:\n");

    i = 0;
    printf("(%d, %d)\n", arr[i].start, arr[i].finish);

    for (j = 1; j < n; j++) {
        if (arr[j].start >= arr[i].finish) {
            printf("(%d, %d)\n", arr[j].start, arr[j].finish);
            i = j;
        }
    }
}

int main() {
    struct Activity arr[] = {{1, 3}, {2, 4}, {3, 5}, {0, 6},
                             {5, 7}, {8, 9}, {5, 9}};
    int n = sizeof(arr) / sizeof(arr[0]);


    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (arr[i].finish > arr[j].finish) {
                struct Activity temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    activitySelection(arr, n);
    return 0;
}

