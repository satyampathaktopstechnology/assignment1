#include<stdio.h>
int factorial(int sum);
main(){
	int sum1;
	printf("enter any number to find it's factorial");
    scanf("%d",&sum1);
    printf("factorial of %d  is =%d",sum1,factorial(sum1));
}
factorial(int sum){
	int fact=1;
	int i;
	for(i=1;i<=sum;i++){
		fact=fact*i;
	}
	return fact;
	
	
}
