#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("");
    if(ptr==NUL)
    {
        printf("file cannot be opened");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);

    printf("confirmed");
}