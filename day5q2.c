#include <stdio.h>
int main() {
    int sec,h,m,s;
    scanf("%d",&sec);
    h = sec/3600;
    m = (sec%3600)/60;
    s = sec%60;
    printf("%02d:%02d:%02d\n",h,m,s);
    return 0;
}
