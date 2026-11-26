#include <stdio.h>

int lcm(int a,int b);

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d",lcm(a,b));
}

int lcm(int a,int b){
    int lcm = a>b?a:b;
    while(!(lcm % a == 0 && lcm % b == 0)){
        lcm += 1;
    }
    return lcm;
}