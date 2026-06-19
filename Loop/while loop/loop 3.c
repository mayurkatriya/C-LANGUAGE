#include<stdio.h>

main()

{
	int num;
	
	printf("enter any number : ");
	scanf("%d",&num);
	
	int i=1,sum=0;
	
	while(i<=num)
	
	{
      sum+=i;
	  
	  i++;		
	}
	
	printf(" the sum of numbers is  : %d",sum);
}
