#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int arr[], int temp[], int kiri, int tengah, int kanan) {
    int i = kiri;
    int j = tengah + 1;
    int k = kiri;

    while (i <= tengah && j <= kanan) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }

    while (i <= tengah) {
        temp[k++] = arr[i++];
    }

    while (j <= kanan) {
        temp[k++] = arr[j++];
    }

    for (i = kiri; i <= kanan; i++) {
        arr[i] = temp[i];
    }
}

void mergeSortRec(int arr[], int temp[], int kiri, int kanan) {
    if (kiri < kanan) {
        int tengah = kiri + (kanan - kiri) / 2;
        mergeSortRec(arr, temp, kiri, tengah);
        mergeSortRec(arr, temp, tengah + 1, kanan);
        merge(arr, temp, kiri, tengah, kanan);
    }
}

size_t mergeSort(int arr[], int n) {
    size_t auxBytes = n * sizeof(int);
    int *temp = (int *)malloc(auxBytes);
    if (temp == NULL) {
        return 0;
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
    printf("\n");

    clock_gettime(CLOCK_MONOTONIC, &start);
    size_t auxMem = mergeSort(data, n);
    clock_gettime(CLOCK_MONOTONIC, &end);

    double waktu = (end.tv_sec - start.tv_sec) * 1000.0 +
                   (end.tv_nsec - start.tv_nsec) / 1000000.0;

    printf("Hasil Merge Sort      : ");
    for (int i = 0; i < n; i++) printf("%d ", data[i]);
    printf("\nWaktu eksekusi        : %.6f ms\n", waktu);
    printf("Memori tambahan       : %zu Bytes (%.2f KB)\n", auxMem, auxMem / 1024.0);

    return 0;
}