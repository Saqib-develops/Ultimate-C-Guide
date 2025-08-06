// Asks how many students

// For each student, takes name and marks

// Prints all students with their marks

// Frees all allocated memory

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int n;
    char **names;
    float *marks;

    printf("Number of Students:");
    scanf("%d",&n);
    getchar();

    names=(char**)malloc(n*sizeof(char*));
    marks=(float*)malloc(n*sizeof(float));

    for (int i = 0; i < n; i++)
    {
        names[i]=(char*)malloc(100*sizeof(char));
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter a name and marks:");
        fgets(names[i],100,stdin);
        names[i][strcspn(names[i], "\n")] = '\0';
        scanf("%f",marks+i);
        getchar();
    }
    printf(" name and marks are:");
    for (int i = 0; i < n; i++)
    {
         printf("\n");
        printf("name:%s,marks:%f",names[i],marks[i]); 
       
    }

    free(names);
    free(marks);
}