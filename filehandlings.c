#include<stdio.h>
#include<string.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    fp=fopen("uchinii","w");
    fputs("Hello world",fp);
    fputc('f',fp);
    fclose(fp);
    fp=fopen("uchinii","a");
    fputs("hi iam c,c++",fp);
    fclose(fp);
    fp=fopen("uchinii","r+");
    fseek(fp,0,SEEK_SET);
    fprintf(fp,"New");
    fclose(fp);
}


