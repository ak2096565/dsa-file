// Power xn — recursion
// Write a recursive function power(x, n) that returns x raised to the power n .
// INPUT 2 5 OUTPUT 2^5 = 32

#include<stdio.h>
int power(int n,int z){
    if(n==1){
        return z;
    }
    return z*power(n-1,z);

}
int main(){
    int p=power(3,2);
    printf("the result is %d ",p);
}