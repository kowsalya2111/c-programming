#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char s[100];
    char c;

    fp=fopen("text.txt","w");
    fputs("hello world",fp);
    fputc('f',fp);
    fclose(fp);

    
}