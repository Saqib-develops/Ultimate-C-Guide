// Check if a number is odd or even using bitwise operator.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if (n&1)
    {
        printf("%d is odd",n);
    }
    else{
        printf("%d is even",n);
    }
    
    return 0;
}
