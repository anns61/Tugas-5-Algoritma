# Tugas-5-Algoritma
Eksperimen algoritma bubble sort, selection sort, dan merge sort
selection sort 

include <stdio.h>
#include <time.h>

int main(void) {
    int data[] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int n = 10;
    struct timespec start, end;

    clock_gettime(CLOCK_MONOTONIC, &start);
    for (int i = 0; i < n - 1; i++) {
        int terkecil = i;
        for (int j = i + 1; j < n; j++) {
            if (data[j] < data[terkecil])
                terkecil = j;
        }
        int sementara = data[i];
        data[i] = data[terkecil];
        data[terkecil] = sementara;
    }
    clock_gettime(CLOCK_MONOTONIC, &end);

    double waktu = (end.tv_sec - start.tv_sec) * 1000.0
                 + (end.tv_nsec - start.tv_nsec) / 1000000.0;

    printf("Hasil Selection Sort: ");
    for (int i = 0; i < n; i++)
        printf("%d ", data[i]);
    printf("\nWaktu eksekusi: %.6f ms\n", waktu);
    return 0;
}
