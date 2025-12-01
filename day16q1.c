#include <stdio.h>
int main() {
    int n,i;
    scanf("%d",&n);
    int bin[32],c=0;
    while(n>0){ bin[c]=n%2; n/=2; c++; }
    for(i=c-1;i>=0;i--) printf("%d",bin[i]);
    printf("\n");
    return 0;
}
