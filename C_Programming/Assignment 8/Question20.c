#include <stdio.h>

int hcf(int a,int b);

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d",hcf(a,b));
}

int hcf(int a,int b){
    int hcf = a<b?a:b;
    while(!(a % hcf == 0 && b % hcf == 0)){
        hcf--;
    }
    return hcf;
}