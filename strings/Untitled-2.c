#include<stdio.h>
#include<string.h>

int main(){
    char name[4]="ram";
    printf("Name: %s\n",&name);

    printf("length of name: %lu\n",strlen(name));
    printf("Copy Name: %s\n",copyName);
    printf("Copy Name and Copy Name: %s\n",strcpy(copyName,name));
    printf("Copy Name: %s\n",copyName);

    return 0;
}