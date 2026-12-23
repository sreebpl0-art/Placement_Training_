#include<stdio.h>
int main(){
    int result=remove("");
    if(result==0)
    {
        printf("file cannot be opened");
        
    }else{
        printf("error");
    }
}