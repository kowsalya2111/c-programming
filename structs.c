#include<stdio.h>
#include<string.h>
union book
{
    int no;
    char authors[50];
    float price;
};
int main(){
union book doraemon;
doraemon.no=7;
strcpy(doraemon.authors,"leo");
doraemon.price=346.78;
printf("%d \n",doraemon.no);
printf("%s \n",doraemon.authors);
printf("%f \n",doraemon.price);
}