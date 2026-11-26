#include <stdio.h>

int disp_single_digit_prime(int n);
int isprime(int n);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",disp_single_digit_prime(n));
}

int isprime(int n){
    if(n <= 1)
        return 0;
    for(int i = 2;i < n;i++){
        if(n % i == 0)
            return 0;
    }
    return 1;
}

int disp_single_digit_prime(int n){
    int total = 0;
    for(int temp = n;temp > 0;temp /= 10){
        if(isprime(temp % 10))
            total++;
    }
    return total;
}