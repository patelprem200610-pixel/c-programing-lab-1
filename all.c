#include<stdio.h>
void main(){
float a,b,m,n,p,q;
printf("Enter the number to perform calculations:");
scanf("%f%f",&a,&b);
m=a*b;
n=a+b;
q=a/b;
p=a-b;
printf("%f+%f=%f\n",a,b,n);
printf("%f-%f=%f\n",a,b,p);
printf("%f*%f=%f\n",a,b,m);
printf("%f/%f=%f",a,b,q);
}
