#include <stdio.h>
#include <stdlib.h>
int main()
{
   int n,i=0; 
   int *p;
   
  
   printf("enter the number of integers:");
   scanf("%d",&n);

   p=(int*) malloc(n*sizeof(int));
   if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

   printf("Start entering numbers one by one:");
 
  while (i<n)
  {
     scanf("%d",p+i);
     i++;
  }
  p=(int*)realloc(p,6*sizeof(int));
  printf("enter two more nums:");
  scanf("%d",p+i);
  i++;
  scanf("%d",p+i);
  i++;
   
   for (int j = 0; j < i; j++)
   {
     printf("%d",p[j]);
   }

   free(p);
   return 0;   
}