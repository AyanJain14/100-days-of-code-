#include <stdio.h>
int main() {
    int p;
    scanf("%d",&p);
    if(p>=90) printf("A\n");
    else if(p>=80) printf("B\n");
    else if(p>=70) printf("C\n");
    else if(p>=60) printf("D\n");
    else printf("F\n");
    return 0;
}
