// Write a C program that:

// Asks the user how many names they want to store.

// Dynamically allocates memory to store each name (assume max 100 characters per name).

// Takes input for each name using gets() or fgets().

// Prints all the names after taking input.

// Frees all dynamically allocated memory.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
   int n,i=0,sum=0; 
   float avg;
   char **p;
   
   
  
   printf("How many names you want to enter:");
   scanf("%d",&n);

   getchar();

   p=(char**) malloc(n*sizeof(char*));
   if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        p[i]=(char*)malloc(100*sizeof(char));
    }
    

   printf("Start entering names one by one:");
 
   for (int i = 0; i < n; i++)
   {
      fgets(p[i],100,stdin);
     
   }
   printf("names are:");
   for (int i = 0; i < n; i++)
   {
      printf("%s",p[i]);
      printf("\n");
   }

   free(p);
   return 0;   
}