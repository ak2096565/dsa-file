// 2 Sum of first n numbers — recursion
// Write a recursive function sum(n) that returns 1 + 2 + … + n .
// INPUT 5 OUTPUT Sum = 15

#include<stdio.h>
int sum(int n){
    if(n==1){
        return 1;
    }
    return n+sum(n-1);
}
int main(){
    int z=sum(5);
    printf("the sum is %d ",z);


}