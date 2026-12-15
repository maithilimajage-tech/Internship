#include<stdio.h>
int main(){
     unsigned int count;
    unsigned int num;
    unsigned char mask=0x80;
    printf("enter any number:\n");
    scanf("%d",&num);
    while(mask){
        if(num & mask){
        printf("1");
        count++;}
        else
        printf("0");

        mask=mask>>1;
    }
     printf("\n");
     printf("total no. of set bti:%d\n",count);
    return 0;
    
}