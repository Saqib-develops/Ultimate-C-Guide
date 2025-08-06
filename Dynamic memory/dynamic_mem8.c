// Ask the user for number of students

// Then, for each student, ask how many marks they have (different for each)

// Allocate a 2D array using pointers to pointers, like int **marks

// Then display all the marks per student

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int i=0,num;
    int **marks;
    
    printf("Enter the number of user:");
    scanf("%d",&num);

    marks=(int**)malloc(num*sizeof(int*));
    printf("start entering marks one by one:");
    for (int i = 0; i < num; i++)
    {
       marks[i]=(int*)malloc(sizeof(int));
       scanf("%d",marks[i]);
    }

    printf("marks are:");
    for ( i = 0; i < num; i++)
    {
        printf("%d",*marks[i]);
    }
    for (i = 0; i < num; i++) {
        free(marks[i]);
    }
    free(marks);
}