//count the number of set bits in a given integer.

#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    int count=0;
    printf("enter a number:");
    scanf("%d",&n);
    while (n>0)
    {
        n=n&(n-1);
        count++;
    }
    printf("%d are the set bits.",count);
    return 0;
}