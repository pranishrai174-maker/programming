//write a c program to swap two numbers using pass by reference
#include<stdio.h>
void change(int *a, int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main() {
	int a=10;
	int b=20;
	change(&a,&b);
	printf("a is %d\n",a);
	printf("b is %d\n",b);
	return 0;
}