#include <stdio.h>

int main() {
    int max=0,matrix[3][3]= {
        {12,45,32},
        {2,13,45},
        {56,72,41}
    };
    max=matrix[0][0];
    for(int i=0;i<=2;i++) {
        for(int j=0;j<=2;j++) {
            if(max<matrix[i][j]) {
                max=matrix[i][j];
            }
        }
    }
    printf("Greatest number:%d",max);




    return 0;
}