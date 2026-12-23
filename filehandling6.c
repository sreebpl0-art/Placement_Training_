#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("");
    if(ptr==NUL)
    {
        printf("file cannot be opened");
        return 0;
    }
    fputc("hello jagan\n",ptr);
    fputc("hello ramesh\n",ptr);
    fputc("hello abishek\n",ptr);
  
    printf("confirmed");
    fclose(ptr);
}