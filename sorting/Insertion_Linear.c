//Sort an array using Insertion Sort and then perform Linear Search on it.
#include <stdio.h>

int linearSearch(int arr[],int n,int target){
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int main(){
    int n,i,key,j,target;
    printf("no. of elements ");
    scanf("%d",&n);
    printf("Enter elements ");
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter target ");
    scanf("%d",&target);
    for(i=1;i<n;i++){
        key=arr[i];
        j=i-1;
        while(j>=0&&arr[j]<key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
    printf("Sorted: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    int index=linearSearch(arr,n,target);
    if(index==-1){
        printf("\nNot found\n");
    }
    else{
        printf("\nFound at index %d",index);
    }
    return 0;
}
