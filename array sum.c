
#include <stdio.h>

int main() {
    int a[2][2],b[2][2],c[2][2];
    for(int i=0;i<=1;i++){
        for(int j=0;j<=1;j++){
            scanf("%d\n",&a[i][j]);
            
        }
    }
    for(int i=0;i<=1;i++){
        for(int j=0;j<=1;j++){
            scanf("%d",&b[i][j]);
            
        }
    }
    for(int i=0;i<=1;i++){
        for(int j=0;j<=1;j++){
            c[i][j]=a[i][j]+b[i][j];
            
        }
    }
        for(int i=0;i<=1;i++){
            for(int j=0;j<=1;j++){
                printf("%d  ",c[i][j]);
                
            
        }
        printf("\n");
    }


}