#include <stdio.h>

int isperfect(int n);
int total_single_digit_perfect(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",total_single_digit_perfect(n));
}

int isperfect(int n){
    for(int i = 1; i * i <= n;i++){
        if(i * i == n){
            return 1;
        }
    }
    return 0;
}

int total_single_digit_perfect(int n){
    int total = 0;
    for(int temp = n;temp > 0;temp /= 10){
        if(isperfect(temp % 10))total++;
    }
    return total;
}

