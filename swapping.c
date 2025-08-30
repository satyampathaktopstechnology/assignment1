#include<stdio.h>
int main(){
	int x;
	int y;
	printf("enter the value of x ");
	scanf("%d",&x);
	printf("enter the value of y ");
	scanf("%d",&y);
	printf("swapping the number x into y without third variable \n");
	x=x+y;
	y=x-y;
	x=x-y;
	printf("the value of x is %d \n the value of y is %d",x,y);
	
}
