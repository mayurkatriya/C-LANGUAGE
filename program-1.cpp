#include<stdio.h>

 void main()

{
    char str[80];
    
    int length ; 

    print("enter  your name :");
    scanf("%[^\n^]",a);

     length = strlen(a);

    int *ptr = &length;

    printf("Length is: %d", *ptr);

}