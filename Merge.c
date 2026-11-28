#define _POSIX_C_SOURCE 199309L
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int arr[], int temp[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }
    while (i <= mid)   temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (i = left; i <= right; i++) {
        arr[i] = temp[i];
    }
}

void mergeSortRec(int arr[], int temp[], int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSortRec(arr, temp, left, mid);
    mergeSortRec(arr, temp, mid + 1, right);
    merge(arr, temp, left, mid, right);
}

size_t mergeSort(int arr[], int n) {
    size_t auxBytes = (size_t)n * sizeof(int);
    int *temp = (int *)malloc(auxBytes);
    if (!temp) {
        fprintf(stderr, "Gagal mengalokasikan memori.\n");
        exit(EXIT_FAILURE);
    }
    mergeSortRec(arr, temp, 0, n - 1);
    free(temp);
    return auxBytes;
}

int main(void) {
    int data[] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int n = 10;
    struct timespec start, end;

    printf("=== Merge Sort ===\n");
    printf("Data sebelum diurutkan: ");
    for (int i = 0; i < n; i++) printf("%d ", data[i]);

    clock_gettime(CLOCK_MONOTONIC, &start);
    size_t auxMem = mergeSort(data, n);
    clock_gettime(CLOCK_MONOTONIC, &end);

    double waktu = (end.tv_sec - start.tv_sec) * 1000.0
                 + (end.tv_nsec - start.tv_nsec) / 1000000.0;

    printf("\nHasil Merge Sort      : ");
    for (int i = 0; i < n; i++) printf("%d ", data[i]);

    printf("\nWaktu eksekusi        : %.6f ms\n", waktu);
    printf("Memori                : %zu bytes (%.2f KB)\n", auxMem, auxMem / 1024.0);
    return 0;
}
