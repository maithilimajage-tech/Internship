#include<stdio.h>

int swap(int num1,int num2){

    printf(" before swap:%d\n%d\n",num1,num2);
     num1=num1^num2;
      num2=num1^num2;
       num1=num1^num2;
     printf(" after swap:%d\n%d\n",num1,num2);
}
int main(){
    unsigned int num1,num2;
    printf("enter any number:\n");
    scanf("%d",&num1);
 
    printf("enter any  bit number:\n");
    scanf("%d",&num2); 
    swap(num1,num2);

}