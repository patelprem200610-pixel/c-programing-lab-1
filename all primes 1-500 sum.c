
#include <stdio.h>
#include <math.h>
int main() {
int a,b;
b=0;
int trig=0;
for(a=2;a<=500;(a++,trig=0)){
    for(int i=2;(a>1,i<=sqrt(a));i++ ){
        if(a%i==0){
            trig=1;
        }}
if(trig==0){b=b+a;
}

        
}
printf("%d is the sum of all the numbers prime numbers between 1-500.",b);
}

