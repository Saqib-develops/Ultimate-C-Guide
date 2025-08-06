// Problem Statement:
// Write a program that:

// Continuously takes integer input from the user.

// Stops taking input when the user enters -1.

// Dynamically grows the array using realloc as needed.

// Finally, prints all the entered integers.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int t=1,i=0,num;
    int *p;

    p=(int*)malloc(t*sizeof(int));
    
    
    while (t>0)
    {
        printf("Enter a number(-1 to stop):");
        scanf("%d",&num);
        if (num==-1)
        {
           break;
        }
        p[i]=num;
        t++;
        p=realloc(p,t*sizeof(int));
        i++;
        
    }

    for ( int n = 0; n < i; n++)
    {
        printf("%d",p[n]);
    }
    
    free(p);
}