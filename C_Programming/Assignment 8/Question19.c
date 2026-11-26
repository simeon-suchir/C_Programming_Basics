#include <stdio.h>

int lcm(int a,int b,int c);\

int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    printf("%d",lcm(a,b,c));
}

int max(int a,int b,int c){
    int max1 = a>b?a:b;
    return (max1>c?max1:c);
}

int lcm(int a,int b,int c){
    int lcm = max(a,b,c);
    while(!(lcm % a == 0 && lcm % b == 0 && lcm % c == 0)){
        lcm += 1;
    }
    return lcm;
}