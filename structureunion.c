#include<stdio.h>
#pragma pack(1)
struct Demo{
    int i;
    float f;
   struct Hello{
       int no;
       float marks;

   }hobj;
};
int main(){
   struct Demo dobj;
   printf("%d\n",sizeof(dobj));

    return 0;
}