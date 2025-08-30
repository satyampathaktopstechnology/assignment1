#include<stdio.h>
int main(){
	int x;
	int y;
	int z;
	printf("enter the value of x ");
	scanf("%d",&x);
	printf("enter the value of y ");
	scanf("%d",&y);
	printf("swapping the number x into y with third variable \n");
     z=x;
     x=y;
     y=z;
	printf("the value of x is %d \n the value of y is %d",x,y);
	
}
