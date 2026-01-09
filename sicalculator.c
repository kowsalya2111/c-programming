#include<stdio.h>
int main(){
    int p,n;
    float r,si;
    printf("Enter Principle:");
    scanf("%d/",&p);

    printf("Enter Time:");
    scanf("%d",&n);

    printf("Enter Rate:");
    scanf("%f",&r);

    si=((p*n*r)/100);

    printf("-------------------Simple  Interest Calculator----------------------- \n");
    printf("SIMPLE INTEREST = %f ",si);
    return 0;
}