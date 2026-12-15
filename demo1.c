#include <stdio.h>
int main(){
    int n;
    printf("enter the binary number :");
    scanf("%d",&n);

    printf("the decimal number is : %d ",n);
    
    for(int i = 7; i>=0; i--){

        int bit = (n >> i) & 1;
        printf("%d", bit);
    }
    return 0;
}
