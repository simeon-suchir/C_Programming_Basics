#include <stdio.h>

int disp_2digit_ones5();

int main(){
    printf("%d",disp_2digit_ones5());
}

int disp_2digit_ones5(){
    int sum = 0;
    for(int i = 10;i < 99;i++){
        if(i % 10 == 5){
            sum += i;
        }
    }
    return sum;
}