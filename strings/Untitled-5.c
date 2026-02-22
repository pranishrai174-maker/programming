#include<stdio.h>

int main(){
    int i;
    char name[50];
    printf("Enter a name:");
    scanf("%s",name);

    for(i = 0; name[i] != '\0'; i++) {
        
        
        if(name[i] >= 'a' && name[i] <= 'z') {
            
            
            name[i] = name[i] - 32;
        }
    }

    
    printf("Uppercase name: %s\n", name);

    return 0;

}