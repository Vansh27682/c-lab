//wap to print the second largest element of an array

#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[10];
    int max=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<=9;i++){
        printf("Enter element no. %d =",i+1);
        scanf("%d",&arr[i]);
        if(max<arr[i]){
            max=arr[i];
        }
    }
    for(int i=0;i<10;i++){
        if(smax<arr[i]&& arr[i]!=max){
            smax=arr[i];
        }
    }
    printf("The second largest element is: %d",smax);
}