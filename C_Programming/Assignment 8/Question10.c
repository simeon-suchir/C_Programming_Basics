#include <stdio.h>

int total_number_single_digit_prime();

int isprime(int n);

int main(){
     int count = total_number_single_digit_prime();
     printf("%d",count);
}

int total_number_single_digit_prime(){
    int count = 0;
    for(int i = 1;i < 10;i++){
        if(isprime(i)){
            count++;
        }
    }
    return count;

}

int isprime(int n){
    if(n <= 1){
        return 0;
    }
    for(int i = 2;i < n;i++){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}