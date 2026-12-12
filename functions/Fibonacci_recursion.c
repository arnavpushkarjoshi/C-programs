#include<stdio.h>

int fibonacci(int i);

int main(){
    int x;
    printf("enter the number of terms you want in the sequecence \n");
    scanf("%d",&x);
    if(x>0){
    int t = fibonacci(x);
    printf("youre %d term is : %d \n",x,t);
   }else{
    printf("please enter a valid number \n");
   }

    return 0;
}
int fibonacci(int i){
   if(i==1)
   return 0;
   else if(i==2){
    return 1;
   }
   else{
    return fibonacci(i-2)+fibonacci(i-1);
   }
}
