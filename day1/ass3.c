#include<stdio.h>
int main(){
    unsigned int n;
 
    printf("enter any number:\n");
    scanf("%d",&n);
   /*we use bit wise and oprator to check last bit of num.
   -if num&1 gives 1 ,num is odd
   -if num&1 gives 0 ,num is even*/
     if ( n & 1)
     printf("odd number\n");
     else
     printf("even number\n");

     
    return 0;
    
}