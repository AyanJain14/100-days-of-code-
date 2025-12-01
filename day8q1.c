#include <stdio.h>
int main() {
    char c;
    scanf(" %c",&c);
    if(c>='A'&&c<='Z') printf("Uppercase\n");
    else if(c>='a'&&c<='z') printf("Lowercase\n");
    else if(c>='0'&&c<='9') printf("Digit\n");
    else printf("Special Character\n");
    return 0;
}
