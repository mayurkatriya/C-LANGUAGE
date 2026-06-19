#include<stdio.h>

main()

{
	float c; 
	
	printf("the temperature in celsius : ");
	scanf("%f",&c);
	
	float f = (9/5 * c) + 32;
	
	printf("the temperature in fahrenheit : %f",f);
}
