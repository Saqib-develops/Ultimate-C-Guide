/*Asks the user how many floating point numbers they want to store.

Allocates memory using calloc.

Lets the user input those float numbers.

Then prints them one by one.*/

#include <stdio.h>
#include <stdlib.h>
int main()
{
   int n,i=0; 
   float *p;
   
  
   printf("enter the number of floating points u want to enter:");
   scanf("%d",&n);

   p=(float*) calloc(n,sizeof(float));
   if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

   printf("Start entering numbers one by one:");
 
  while (i<n)
  {
     scanf("%f",p+i);
     i++;
  }
   
   for (int j = 0; j < i; j++)
   {
     printf("%f",p[j]);
     printf("\n");
   }

   free(p);
   return 0;   
}