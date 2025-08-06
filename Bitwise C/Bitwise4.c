//Check if a given number is a power of 2 using bitwise.

#include <stdio.h>

#include <stdlib.h>

int main(){
     int n,t;
    int count=0,c=0;
    printf("enter a number:");
    scanf("%d",&n);
    t=n;
    int k=n;
    while (t>0)
    {
        t=t&(t-1);
        count++;
    }  
    if (count==1)
    {
         while (n>0)
         {
            n=n>>1;
            c++;
         }
        printf("2 to the power %d",c-1);
    }
    else
    {
        printf("%d is not a power of 2",k);
    }
    
    
    return 0;
}