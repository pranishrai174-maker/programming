#include<stdio.h>
#include<string.h>

int main(){
    char name[100];
    printf("Enter your name: ");
    fgets(name, sizeof(name),stdin);
    printf("your name is: %s\n",name);
    return 0;

}