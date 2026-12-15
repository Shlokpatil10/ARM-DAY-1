#include<stdio.h>
int main(){
    unsigned char num = 05;
    unsigned char mask = 0x80;

    while(mask){
        if(num & mask){
            printf("1");
        }
        else{
            printf("0");
        }
            mask = mask >> 1;
    }
    return 0;
}