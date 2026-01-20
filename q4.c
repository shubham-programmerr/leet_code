#include<stdio.h>
void reversarray(int arry[10],int size)
{
    int start ,end,temp;
    start = 1;
    end = size;
    while(start < end)
    {
        temp = arry[start];
        arry[start] = arry[end];
        arry[end] = temp;
        start ++;
        end--;
    }
}
int main()
{
    int arry[10],size;
    printf("enter the size of the array:");
    scanf("%d",&size);
    printf("\nenter the elements of the array:");
    for(int i = 1;i<=size;i++)
    {
        scanf("%d",&arry[i]);
    }
    printf("\norignal array:\n");
    for(int i = 1;i<=size;i++)
    {
        printf("%d\t",arry[i]);
    }
    reversarray(arry,size);
    printf("\nrevers of array:\n");
    for(int i = 1;i<=size;i++)
    {
        printf("%d\t",arry[i]);
    }

}