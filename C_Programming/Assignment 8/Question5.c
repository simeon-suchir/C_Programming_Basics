#include <stdio.h>

int count_total_digits(int n);

int main(){
    int n;
    scanf("%d",&n);
    int count = count_total_digits(n);
    printf("%d",count);
}

int count_total_digits(int n){
    int count = 0;
    for(int temp = n;temp > 0;temp /= 10){
        count++;
    }
    return count;
}