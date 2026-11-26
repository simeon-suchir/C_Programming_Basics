#include <stdio.h>

int disp_total_two_digit_odd(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_total_two_digit_odd(n));
}

int disp_total_two_digit_odd(int n){
    int total = 0;
    for(int temp = n;temp > 10;temp /= 10){
        if(temp % 100 % 2 == 1){
            total++;
        }
    }
    return total;
}