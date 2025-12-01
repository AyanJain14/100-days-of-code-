#include <stdio.h>
int main() {
    int n,temp,last,first,rev=0,d,m=1;
    scanf("%d",&n);
    temp=n;
    last=temp%10;
    int c=0;
    while(temp>0){ temp/=10; c++; m*=10; }
    first=n/(m/10);
    n=n-first*(m/10);
    n=n%10 + (n/10)*(m/10) + last*(m/10);
    printf("%d\n",n);
    return 0;
}
