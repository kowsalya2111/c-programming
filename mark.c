#include<stdio.h>
int main(){
    int mark;
    printf("Enter mark:");
    scanf("%d",&mark);
    if(mark>35)
    {
        printf("PASS");
    }
    else
    {
        printf("FAIL");
    }
    return 0;
}