#include<stdio.h>
#include<string.h>
int main(){
    char a[10]={'a','e','i','o','u','A','E','I','O','U'},s;
    printf("Enter character:");
    scanf("%c",&s);
    for(int i=0;i<=10;i++)
    {
      if(s==a[i])
      {
        printf("vowel");
      }
      else
      {
        printf("not vowel");

      }
      break;
    }
    

    return 0;
}