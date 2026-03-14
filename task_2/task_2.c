#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fillArray(int a[], int n)
{
    for(int i = 0; i < n; i++)
        a[i] = rand() % 100;
}

int sumK(int a[], int n, int K)
{
    int sum = 0;

    for(int i = 0; i < n; i++)
        if(a[i] % K == 0)
            sum += a[i];

    return sum;
}

void printArray(int a[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main()
{
    srand(time(NULL));

    int N, N1, K;

    printf("Введите размер массива M: ");
    scanf("%d", &N);

    printf("Введите размер массива M1: ");
    scanf("%d", &N1);

    int M[N], M1[N1];

    fillArray(M, N);
    fillArray(M1, N1);

    printf("Массив M:\n");
    printArray(M, N);

    printf("Массив M1:\n");
    printArray(M1, N1);

    printf("Введите K: ");
    scanf("%d", &K);

    int sum1 = sumK(M, N, K);
    int sum2 = sumK(M1, N1, K);

    printf("Сумма элементов M кратных %d = %d\n", K, sum1);
    printf("Сумма элементов M1 кратных %d = %d\n", K, sum2);

    if(sum1 > sum2)
        printf("Массив M имеет большую сумму\n");
    else if(sum2 > sum1)
        printf("Массив M1 имеет большую сумму\n");
    else
        printf("Суммы равны\n");

    return 0;
}