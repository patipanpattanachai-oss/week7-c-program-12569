#include<stdio.h>

//2.Sub function
int add(int a,int b){
    int result = a + b;
    return result;
}
//1.Main function
int main(){
    int sum = add(5,10);
    printf("Result: %d",sum);
    return 0;
}