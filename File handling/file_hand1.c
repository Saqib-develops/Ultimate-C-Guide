#include <stdio.h>
int main(){

    FILE *fp;
    fp=fopen("data.txt","w");
    fprintf(fp,"Item name\tNumber\tPrice\tQuantity\nAAA-1\t\t111\t\t17.50\t115\nBBB-2\t\t125\t\t36.00\t75\nC-3\t\t\t247\t\t31.75\t104");
    return 0;
}