#include<stdio.h>
float power(float, int) ;
int main () {
    printf("%f",power(9,3));
  
    return 0;
}

float power(float x , int y){

    float p = 1;   
     for (int i = 1; i<=y ; i++){
        p=p*x;

    }
    return p;
}   
