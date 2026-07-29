#include<stdio.h>

void main()

  // 1                               // 11
  // 2  3                            // 12 13
  // 4  5  6                         // 14 15 16
  // 7  8  9  10                     // 17 18 19 20 
  // 11 12 13 14 15                  // 21 22 23 24 25

{
    int i,j;

    for (i=1; i<=15; i++)
      {
        for (j=11; j<=i; j++)
            {
               printf("%d", j);
            }
         printf("\n");
      }
}