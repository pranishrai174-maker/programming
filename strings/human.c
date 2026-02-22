#include<stdio.h>
void run( int human){
    printf("we are running %d",human);
    int x =sub(2);
    printf("we are running %d",x);


}
int sub(int a ){
    return a;
}
void add(int a , char c, float f){
    run(a);
}
int main(){
add(5,'a',2.0);
return 0;

}