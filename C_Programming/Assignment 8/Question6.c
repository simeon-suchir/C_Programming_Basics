#include <stdio.h>

int disp_sum_all_digits(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_sum_all_digits(n));
}

int disp_sum_all_digits(int n){
    int sum =  0;
    for(int temp = n;temp > 0;temp /= 10){
        sum += temp % 10;
    }
    return sum;
}