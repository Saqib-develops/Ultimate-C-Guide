//Average of n Numbers using malloc

#include <stdio.h>
#include <stdlib.h>
int main()
{
   int n,i=0,sum=0; 
   float avg;
   int *p;
   
  
   printf("How many total numbers are there:");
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
     sum+=p[i];
     i++;
  }
   
   avg=sum/n;
   printf("Average is:%f",avg);

   free(p);
   return 0;   
}