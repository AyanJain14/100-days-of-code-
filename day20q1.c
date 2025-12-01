#include <stdio.h>
int main() {
    int n,d,prod=1,flag=0;
    scanf("%d",&n);
    while(n>0){
        d=n%10;
        if(d%2!=0){ prod*=d; flag=1; }
        n/=10;
    }
    if(flag) printf("%d\n",prod);
    else printf("0\n");
    return 0;
}
