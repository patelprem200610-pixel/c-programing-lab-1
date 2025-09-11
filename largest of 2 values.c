#include <stdio.h>
int main(){
float a,b;
printf("Enter the first number:");
scanf("%d",&a);
printf("Enter the second number:");
scanf("%d",&b);
if(a>b)
printf("The largest of two numbers is %d",a);
if(b>a)
printf("The largest of two numbers is %d",b);
if(a==b)
printf("The largest of two numbers is none");
}
