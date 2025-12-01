#include <stdio.h>
int main() {
    float cp, sp, amt;
    scanf("%f %f",&cp,&sp);
    if(sp>cp) { amt = ((sp-cp)/cp)*100; printf("Profit %.2f%%\n",amt); }
    else if(cp>sp) { amt = ((cp-sp)/cp)*100; printf("Loss %.2f%%\n",amt); }
    else printf("No Profit No Loss\n");
    return 0;
}
