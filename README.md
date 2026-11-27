# Tugas-5-Algoritma
Eksperimen algoritma bubble sort, selection sort, dan merge sort
selection sort 

#include <stdio.h>

int main() {
    int data [] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int n = 10; 

    printf("Data sebelum diurutkan:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    
    printf("\n");

    for (int i = 0; i < n - 1; i++) {
    int min = i;

    for (int j = i + 1; j < n; j++) {
        if (data[j] < data[min]) {
            min = j;
        }
    }

    int temp = data[i];
    data[i] = data[min];
    data[min] = temp;
    }

    printf("Data setelah diurutkan:\n");

    for (int i = 0; i < n; i++) { 
        printf("%d ", data[i]);
    }

    printf("\n");

    return 0;
}
