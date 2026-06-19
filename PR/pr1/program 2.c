#include<stdio.h>

main()

{
   float base,hra,da,ta;
   
   printf("enter base salary:");
   scanf("%f",&base);
   
   printf("enter hra:");
   scanf("%f",&hra);	
   	
	printf("enter da:");
	scanf("%f",&da);
	
	printf("enter ta:");
	scanf("%f",&ta);
	
	float gross=base+(base*hra/100)+(base*da/100)+(base*ta/100);
	
	printf("gross salary: %.2f",gross);
}
