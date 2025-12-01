#include <stdio.h>
int main() {
    int d;
    scanf("%d",&d);
    if(d<=5) printf("%d\n", d*2);
    else if(d<=10) printf("%d\n", 10+(d-5)*4);
    else if(d<=30) printf("%d\n", 30+(d-10)*6);
    else printf("Membership Cancelled\n");
    return 0;
}
