
#include<stdio.h>
void printstring(int arr[3]){
	int i;
	for(int i=0;i<=3;i++){
		arr[i]=arr[i]*10;
	}
	
}
int main()  {
int a[3]={1,2,3};
printstring(a);
for(int i=0; i<=3;i++){
	printf("value of array is %d\n",a[i]);
}
return 0;
}