
#include <stdio.h>

int main(){
int a,b;
printf("Enter the the the value of n:");
scanf("%d",&a);
b=1;
for(int i=1;i<=a;i++)
{b=b*i;
}
printf("The value of %d factorial is %d.",a,b);
}