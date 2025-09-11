
#include <stdio.h>

int main() {
float a,c;
float b;
for(int i=1;i<=10;(i++,a=0)){
    if(i==1){
        printf("Enter the 1st number:");}
    if(i==2){
        printf("Enter the 2nd number:");}
    if(i==3){
        printf("Enter the 3rd number:");}
    if(i!=1 && i!=2 && i!=3){
        printf("Enter the %dth number:",i);}
    scanf("%f",&a);
    c=c+a;
}
b=c/10;
printf("The sum is %.0f.\n",c);
printf("The mean is %.2f.",b);

}