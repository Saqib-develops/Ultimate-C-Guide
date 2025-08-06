#include<stdio.h>
#include<stdlib.h>
int main()
{
   int *ages;

   ages = (int*) malloc(4*sizeof(int));
   printf("enter input values:");
   for (int i = 0; i < 4; i++)
   {
      scanf("%d",ages+i);
   }
   printf(" input values:");
   for (int i = 0; i < 4; i++)
   {
      printf("%d",*(ages+i));
      printf("\n");
   }
   ages=(int*)realloc(ages,6*sizeof(int));
   ages[4]=32;
   ages[5]=59;

    printf(" realloced values:");
    for (int i = 0; i < 6; i++)
   {
      printf("%d",*(ages+i));
      printf("\n");
   }

   free(ages);
   
   return 0;
}
