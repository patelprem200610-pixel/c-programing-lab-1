
#include <stdio.h>

int main() {
    int b;
    b=0;
    for(int i=1;i<=100;i++){
        if(i%13==0){
            b=b+i;
        }
    }
    printf("The sum is %d",b);
}