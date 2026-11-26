#include <stdio.h>

int disp_biggest_four_digit_div7_9(); 

int main(){
    printf("%d",disp_biggest_four_digit_div7_9());
}

int disp_biggest_four_digit_div7_9(){
    for(int i = 9999;i > 1000;i--){
        if((i % 7 == 0) && (i % 9 == 0)){
            return i;
        }
    }
    return -1;
}