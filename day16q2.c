#include <stdio.h>
int main() {
    int n, rev=0, d, temp;
    scanf("%d",&n);
    temp=n;
    while(n>0){
        d=n%10;
        rev=rev*10+d;
        n/=10;
    }
    if(rev==temp) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
