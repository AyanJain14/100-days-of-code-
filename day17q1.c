#include <stdio.h>
#include <math.h>
int main() {
    int n,temp,d,sum=0,c=0;
    scanf("%d",&n);
    temp=n;
    while(temp>0){ temp/=10; c++; }
    temp=n;
    while(temp>0){
        d=temp%10;
        sum+=pow(d,c);
        temp/=10;
    }
    if(sum==n) printf("Armstrong\n");
    else printf("Not Armstrong\n");
    return 0;
}
