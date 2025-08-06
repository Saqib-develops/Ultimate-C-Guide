#include <stdio.h>
#include <stdlib.h>
int main()
{
   int n,i=0; 
   char *p;
   
  
   printf("enter the length of string:");
   scanf("%d",&n);
   getchar();
   p=(char*) malloc(n*sizeof(char));
   if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

   printf("enter a string:");
 
  while (i<n)
  {
     scanf("%c",p+i);
     if (p[i]=='\n')
     {
        break;
     }
     i++;
  }
   p[i] = '\0';
   for (int j = 0; j < i; j++)
   {
     printf("%c",p[j]);
   }

   free(p);
   return 0;   
}