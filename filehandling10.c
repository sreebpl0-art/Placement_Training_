#include<stdio.h>
int main()
{

int result=rename("");
if(result==0)
{
    printf("file renamed successfully");

}
else{
    printf("file renaming failed");
}
}