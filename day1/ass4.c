#include<stdio.h>
#define Bv(n)(1<<n)
int main(){
    unsigned int num;
    unsigned int bit;
    printf("enter any number:\n");
    scanf("%d",&num);
 
    printf("enter any  bit number:\n");
    scanf("%d",&bit);
   
    
    printf("number before check op:%d\n",num);
    if(num & Bv(bit))
      printf("set\n");
      else 
      printf("clear\n");
      printf("number after  check op:%d\n",num);

     printf("number before set op:%d\n",num);
      num= num | Bv(bit);
      printf("number after set op:%d\n",num);

       printf("number before clear op:%d\n",num);
      num= num & ~Bv(bit);
      printf("number after clear op:%d\n",num);

     printf("number before toggle op:%d\n",num);
       num= num ^Bv(bit);
      printf("number after toggle op:%d\n",num);

    return 0;
    
}