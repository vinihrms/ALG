#include <stdio.h>

void inverter(float arr[], int inicio, int fim) {
    if (inicio >= fim) return;
    float temp = arr[inicio];
    arr[inicio] = arr[fim];
    arr[fim] = temp;
    inverter(arr, inicio + 1, fim - 1);
}

int main() {
    float arr[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    int n = sizeof(arr) / sizeof(arr[0]);
    inverter(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        printf("%.1f ", arr[i]);
    }
    printf("\n");
    return 0;
}