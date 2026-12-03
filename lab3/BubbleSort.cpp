#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main ()
{
    const int m = 10;
    int mas[m],i;
    srand(time(0));
    for (i= 0; i<m;i++)
        mas[i] = 1 + rand() % 100;
        printf("%d ",mas[i]);
         printf("Исходный массив:\n");
    for (i = 0; i < m; i++)
        printf("%d ", mas[i]);
    printf("\n");
    i = 0;
    while (i < m - 1) {
        if (Mass[i] > Mass[i + 1]) {
            tmp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = tmp;
            i = 0;
        }
        else
            i++;
    }

    printf("Отсортированный массив:\n");
    for (i = 0; i < N; i++)
        printf("%d ", Mass[i]);
    printf("\n");

    return 0;
}
