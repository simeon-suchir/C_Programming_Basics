#include <stdio.h>

int disp_sum();

int main(){
    int sum = disp_sum();
    printf("%d",sum);
}

int disp_sum(){
    int sum = 0;
    for(int i = 1;i <= 5;i++){
        sum += i;
    }
    return sum;
}
