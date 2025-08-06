#include <stdio.h>

int main(){

    FILE *fptr;
    fptr=fopen("fun.txt","w");
    fprintf(fptr,"C is a fun programming language\nI love using C language");
    fclose(fptr);

    fptr=fopen("fun.txt","r");
    char content[1000];
    fgets(content,1000,fptr);
    printf("%s",content);
    fgets(content,1000,fptr);
    printf("%s",content);
    fclose(fptr);
    return 0;
}