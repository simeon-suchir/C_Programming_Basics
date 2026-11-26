#include <stdio.h>

int disp_reverse_number(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_reverse_number(n));
}

int disp_reverse_number(int n){
    int reverse = 0;
    for(int temp = n;temp > 0;temp /= 10){
        reverse = 10 * reverse + temp % 10;
    }
    return reverse;
}