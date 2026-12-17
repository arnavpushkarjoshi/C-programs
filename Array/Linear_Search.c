#include<stdio.h>
void Linear_search(int x,int A[],int n);
int main(){
    int A[]={4,5,6,7,3,4};
    int n = sizeof(A)/sizeof(A[0]);
    int x;
    printf("Enter the no. you want to find \n");
    scanf("%d",&x);
    Linear_search(x,A,n);

    return 0;
}

void Linear_search(int x,int A[],int n){
     int p = 0;
    for(int i = 0; i<n;i++){
        if(A[i]==x){
            printf("Found at position %d \n",i+1);
            p++;
        }
    }
   if(p==0){
    printf("The given number isnt present in the array");
   }

}
