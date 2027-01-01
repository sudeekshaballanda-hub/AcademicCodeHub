/*
Problem Statement: 
A mandi posts a price board for one commodity at the end of each week. Read the seven daily 
prices and report the highest price with the day it occurred, the lowest price with its day, the 
weekly average, and the number of days on which the price was above the average. Days are 
numbered from 1. 
*/
#include <stdio.h>
int main()
{
    int arr[7];
    for(int i=1;i<=7;i++)
    {
        scanf("%d",&arr[i]);
    }

    int max=0;
    int maxindex=0;
    for(int i=1;i<=7;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            maxindex=i;
        }
    }

    int min=max;
    int minindex=0;
    for(int i=1;i<=7;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
            minindex=i;
        }
    }

    int sum=0,average=0;
    for(int i=1;i<=7;i++)
    {
        sum+=i;
    }
    average=sum/7;
    printf("Maximum is %d on the day %d\nMinimum is %d on the day %d\nAverage is %d\n",max,maxindex,min,minindex,average);
    return 0;
}