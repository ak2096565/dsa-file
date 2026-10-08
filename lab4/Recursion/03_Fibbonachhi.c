// 3 Fibonacci series — recursion
// Write a recursive function fib(n) and use it to print the first n terms of the Fibonacci series.
// INPUT 7 OUTPUT 0 1 1 2 3 5 8

#include<stdio.h>

 //a and b are first two elements and n is the no of termns
void Fibonachhi(int a,int b,int n){
    if(n==0){
        return;
    }
    printf("%d ",a);
    Fibonachhi(b,a+b,n-1);
}

   
int main(){
    Fibonachhi(0,1,10);

}