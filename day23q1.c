#include <stdio.h>
int main() {
    int n,i;
    float sum=0;
    int num=2,den=3;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum += num/(float)den;
        num+=2;
        den+=4;
    }
    printf("%.2f\n",sum);
    return 0;
}
