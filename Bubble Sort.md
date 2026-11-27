
#include <stdio.h>
int main() {
    int data [] = {47, 11, 25, 71, 100, 52, 5, 64, 95, 89};
    int n = 10;
    int temp;
    printf("=== BUBBLE SORT ===\n");
    printf("Data sebelum diurutkan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("\nData setelah diurutkan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    return 0;
}
