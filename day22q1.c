#include <stdio.h>
int main() {
    int n,temp,d,sum=0,i,f;
    scanf("%d",&n);
    temp=n;
    while(temp>0){
        d=temp%10;
        f=1;
        for(i=1;i<=d;i++) f*=i;
        sum+=f;
        temp/=10;
    }
    if(sum==n) printf("Strong\n");
    else printf("Not Strong\n");
    return 0;
}
