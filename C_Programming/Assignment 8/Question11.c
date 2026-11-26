#include <stdio.h>

int disp_total_odd_digits(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_total_odd_digits(n));
}

int disp_total_odd_digits(int n){
    int count = 0;
    for(int temp = n;temp > 0;temp /= 10){
        if(temp % 10 % 2 == 1)count++;
    }
    return count;
}