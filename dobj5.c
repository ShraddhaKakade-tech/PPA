#include<stdio.h>
 #pragma pack(1)
   struct Demo{
    int i=11;
    char ch;
    float f;
   };
int main(){
  
   struct Demo *dp = NULL;
   struct Demo dobj1;
   struct Demo dobj2;
   struct Demo *dp = NULL;
   
   dobj1.i=21;
   dobj1.ch='A';
   dobj1.f=19.11;



    return 0;
}