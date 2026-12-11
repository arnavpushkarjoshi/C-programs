#include<stdio.h>

int factorial(int x);
int main (){
    int n;
    printf("enter a no. : \n");
    scanf("%d",&n);
    printf(" the factorial of the number %d is : %d",n,factorial(n));

    return 0;
}
int factorial(int x){
    int fac;
    if(x == 1 || x==0){
        fac=1;
      
    }
    else{
        fac = factorial(x-1)*x;
    }
    return fac;
}
    
