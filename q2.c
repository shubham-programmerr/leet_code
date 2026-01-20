#include<stdio.h>
#include<math.h>
int main()
{
    int n,remainder,digit=0,sum = 0;
    printf("enter the original number:");
    scanf("%d",&n);
    int temp = n;
    while(temp != 0)
    {
        temp/=10;
        ++digit;
    }
    temp = n;
    while(temp !=0)
    {
        remainder = temp%10;
        sum += pow(remainder,digit);
        temp/=10;
    }
    if(sum == n)
    {
        printf("the number is armstrong number");
    }
    else{
        printf("the number is not a armstrong number");
    }
    printf("%d",sum);
}