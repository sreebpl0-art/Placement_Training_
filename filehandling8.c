#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("");
    if(ptr==NUL)
    {
        printf("file cannot be opened");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL)
    {
        printf("%s",ch);
    }
    fclose(ptr);
}