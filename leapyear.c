#include<stdio.h>
main(){
	int year;
	printf("enter the year to check leap year or not");
	scanf("%d",&year);
	((year%4==0&&year%100!=0)||year%400==0)?printf("leap year"):printf("not ");
}


