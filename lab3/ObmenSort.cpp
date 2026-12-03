#include <stdio.h>

int main() {
    int a[100], n;

    printf("Введите количество элементов: ");
    scanf("%d", &n);

    printf("Введите элементы: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 1; i < n; i++) {          // a[0..i-1] уже упорядочен
        int j = i;
        while (j > 0 && a[j-1] > a[j]) {   // сосед слева больше
            int t = a[j-1];                // обмен
            a[j-1] = a[j];
            a[j] = t;
            j--;                           // сдвиг к началу
        }
    }

    printf("Результат: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
