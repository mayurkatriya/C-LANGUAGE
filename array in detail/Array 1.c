#include <stdio.h>

int main()
{
    int size;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    int a[size], i;
    for (i = 0; i < size; i++)
    {
        printf("Enter element :");
        scanf("%d", &a[i]);
    }

    for (i = 0; i < size; i++)
    {
        printf("a[%d] = %d\n", i, a[i]);
    }
}