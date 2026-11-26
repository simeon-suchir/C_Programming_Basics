#include <stdio.h>

int disp_rsum();

int main(){
    int sum = disp_rsum();
    printf("%d",sum);
}

int disp_rsum(){
    int sum = 0;
    for(int i = 6; i >= 1; i--){
        sum += i;
    }
    return sum;
}