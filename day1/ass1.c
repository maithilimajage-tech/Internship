#include<stdio.h>
int main(){
    unsigned int n;
    unsigned char mask=0x80;
    printf("enter any number:\n");
    scanf("%d",&n);
    while(mask){
        if(n & mask)
        printf("1");
        else
        printf("0");

        mask=mask>>1;
    }
     printf("\n");
     
    return 0;
    
}