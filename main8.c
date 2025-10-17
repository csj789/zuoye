#include <stdio.h>

int main() {
    int a = 0,b = 3,c = 2,max;
    max=a;
    if(b>max) {
        max=b;
    }
    if(c>max) {
        max=c;
    }
    printf("%d\n",max);
    return 0;
}