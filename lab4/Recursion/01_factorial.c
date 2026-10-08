// 1 Factorial — recursion
// Write a recursive function fact(n) that returns n! . Read n and print the result.
// INPUT 5 OUTPUT 5! = 120

#include<stdio.h>
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*factorial(n-1);

}
int main(){
    printf("the factorial of %d is %d",10,factorial(10));
}