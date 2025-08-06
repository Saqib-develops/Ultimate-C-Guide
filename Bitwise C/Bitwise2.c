// Swap two numbers without using a third variable

#include <stdio.h>
#include <stdlib.h>
int main(){
    int a=5, b=7;

    a=a^b;
    b=a^b;
    a=a^b;

    printf("a=%d,b=%d",a,b);
    return 0;
}