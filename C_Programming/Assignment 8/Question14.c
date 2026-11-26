#include <stdio.h>

int disp_two_digit_square(int n);
int isperfect(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_two_digit_square(n));
}

int disp_two_digit_square(int n){
    int total = 0;
    for(int temp = n;temp > 10;temp /= 10){
        if(isperfect(temp % 100)){
            total++;
        }
    }
    return total;
}

int isperfect(int n){
    for(int i = 1;i * i <= n;i++){
        if(i * i == n)
            return 1;
    }
    return 0;
}