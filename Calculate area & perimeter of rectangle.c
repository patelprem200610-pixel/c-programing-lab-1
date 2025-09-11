#include<stdio.h>
void main(){
float L,B,A,P;
printf("Enter the Length of side of the rectangle:");
scanf("%f",&L);
printf("Enter the Breadth of side of the rectangle:");
scanf("%f",&B);
A=L*B;
P=2*(L+B);
if(L!=B){
printf("For Rectangle of length %.2f units and Breadth %.2f units.\nThe area is %.2f squareunits.\nPerimeter is %.2f units.",L,B,A,P);
}
if(L==B){
printf("For Square of length %.2f units.\nThe area is %.2f squareunits.\nPerimeter is %.2f units.",L,A,P);

}
}




