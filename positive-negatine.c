#include<stdio.h>
int main(){
int x;
printf("enter a number to check positive or nrgative or zero ");
scanf("%d",&x);
if(x>0){
    printf("you enter the number is positive");}
   else if(x==0){
    	printf("you enter the value is not a positive or not negative");
    
}

else{
	printf("you enter the value is negative");
}
return 0;
}
