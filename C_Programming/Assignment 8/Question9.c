#include <stdio.h>

int check_last_digit_odd(int n);

int main(){
    int n;
    scanf("%d",&n);
    int num = check_last_digit_odd(n);
    printf("%d",num);
}

int check_last_digit_odd(int n){
    if(n % 2 == 0){
        return n;
    }
    else{
        int place = 1;
        for(int temp = n;temp > 10;temp /= 10){
            place *= 10;
        }
        int last = n / place - 1;
        int others = n % place;
        return last * place + others;
    }
}