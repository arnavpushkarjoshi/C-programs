#include<stdio.h>
#include<string.h>
int main() {

    char s[100];
    printf("Enter a word \n");
    fgets(s,100,stdin);

    int k;
    for (k = 0; s[k] != '\n' && s[k] != '\0'; k++) { }
    s[k] = '\0';
    
    int n = strlen(s);
    for(int i = 0 ,j = n-1 ; i <=j;i++,j--){
        if(s[i] !='\n'&& s[i] !='\0'){
        char t = s[i];
        s[i]=s[j];
        s[j]=t;
        }

    }
    puts(s);
    return 0;
}
