#include<stdio.h>
void main(){
int a,b,d;
a=1;
d=1;
printf("Enter the number of odds:");
scanf("%d",&b);
while(d<b+1){
    printf("%d\n",a);
    a=a+2;
    d=d+1;
}
}






