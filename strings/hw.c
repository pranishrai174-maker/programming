#include<stdio.h>
int main(){
int a,b,c,largest;
printf("Enter three integers:");
scanf("%d%d%d",&a,&b,&c);
//ternary operator to find largest
largest =(a>=b && a>=c)?a :(b>=c ? b:c);
	printf("largest number is %d",largest);
    return 0;
}