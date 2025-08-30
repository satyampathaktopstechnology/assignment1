#include<stdio.h>
int main(){
	int x;
	printf("enter the value of x to check it eligilible for vote or not ");
	scanf("%d",&x);
	(x>=18)?printf("eligilible for vote"):printf(" not eligilible for vote");
}
