#include <stdio.h>
int main(){
float a,b;
printf("Enter the gross sales:");
scanf("%f",&a);
if(a>20000)
    b=a*85/100;
if(a<=20000 && a>10000)
    b=a*90/100;
else if(a<=10000)
    b=a*95/100;
printf("The net sales is %.1f",b);
}
