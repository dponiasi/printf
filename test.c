#include "printf.h"

int main() {
    printf("\e[41mabc\n");
    
    int c = 50;
    char s[] = "HELLO";
    int d = 40;
    int i = -10;
    unsigned int u = 89;
    printf("%c %s %d\e[0m %i\n%u\n%%", c, s, d, i, u);
    
    
}