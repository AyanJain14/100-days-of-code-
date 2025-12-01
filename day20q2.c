#include <stdio.h>
int main() {
    int n,d[32],i,c=0;
    scanf("%d",&n);
    while(n>0){ d[c]=n%10; n/=10; c++; }
    for(i=c-1;i>=0;i--) printf("%d",1-d[i]);
    printf("\n");
    return 0;
}
