#include <stdio.h>
int main() {
    int n,rev=0,d;
    scanf("%d",&n);
    while(n>0){
        d=n%10;
        rev=rev*10+d;
        n/=10;
    }
    printf("%d\n",rev);
    return 0;
}
