#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int compareChars(const void *a, const void *b)
{
    return (*(char *)a- *(char *)b);
}
int main()
{
    char str1[100],str2[100];
    printf("enter the string 1:");
    scanf("%s",&str1);
    printf("enter the string 2:");
    scanf("%s",&str2);
    if(strlen(str1)!=strlen(str2))
    {
        printf("the string is not a anagrams");
        return 0;
    }
    qsort(str1,strlen(str1),sizeof(char),compareChars);
    qsort(str2,strlen(str2),sizeof(char),compareChars);

    if(strcmp(str1,str2)==0)
    {
        printf("they are anagrams");
    }
    else{
        printf("they are not anagrams");
    }

    return 0;

}