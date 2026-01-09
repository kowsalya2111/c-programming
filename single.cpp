#include<stdio.h>
#include<string.h>
int main(){
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    
    if(num>=-9 && num<=9)
    {
        printf("single digit");
    }
    else
    {
        printf("multiple digit");
    }

    return 0;
}