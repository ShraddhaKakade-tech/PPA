#include<stdio.h>


int main(){
     int Value1=0, Value2=0, Ans=0;
    printf("Enter 1st number");
    scanf("%d",&Value1);

     printf("Enter 2nd number");
    scanf("%d",&Value2);
    
    Ans=Value1+Value2; //Business Logic
    printf(" Addition is : %d\n",Ans);
    return 0;
}