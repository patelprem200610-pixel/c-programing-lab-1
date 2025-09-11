#include<stdio.h>
void main(){
float I,P,R,N;
printf("Enter Principal Amount:\n");
scanf("%f",&P);
printf("Enter Interest Rate in %:\n");
scanf("%f",&R);
printf("Enter the time for interest calculation in years:\n");
scanf("%f",&N);
I=P*R*N/100;
printf("The interest for %.2f INR for %.2f %% Interest rate in %.2f years is %.2f INR ",P,R,N,I);
}



