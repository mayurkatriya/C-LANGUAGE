#include<stdio.h>

void main()
{
    int size;

    printf(" enter size of array");
    scanf("%d", &size);

    int a[size];

    for (int i = 0; i < size; i++)

    {
        printf("enter elementes");
        scanf("%d", &a[i]);
    
    }
         for (int i = 0; i < size; i++)
         {
             int cub = a[i] * a[i] * a[i];
             printf("a[%d]^3=2%d\n",i,cub);
         }
}