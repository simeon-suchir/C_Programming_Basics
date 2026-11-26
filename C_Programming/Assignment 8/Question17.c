#include <stdio.h>

int sum_of_digits(int n);
int disp_count_sum14();

int main(){
    printf("%d",disp_count_sum14());
}

int sum_of_digits(int n){
    int sum = 0;
    for(int temp = n;temp > 0;temp /= 10){
        sum += temp % 10;
    }
    return sum;
}

int disp_count_sum14(){
    int count = 0;
    for(int i = 100000;i > 0;i--){
        if(sum_of_digits(i) == 14) count++;
    }
    return count;
}