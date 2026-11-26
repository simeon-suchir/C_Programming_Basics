#include <stdio.h>

int disp_interchange_first_last_digit(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_interchange_first_last_digit(n));
}

int disp_interchange_first_last_digit(int n){
    if(n <= 10){
        return n;
    }
    int place = 1;
    for(int temp = n;temp > 10;temp /= 10){
        place *= 10;
    }
    int first = n / place;
    int mid = (n % place) / 10;
    int last = n % 10;
    return last * place + mid * 10 + first;
}