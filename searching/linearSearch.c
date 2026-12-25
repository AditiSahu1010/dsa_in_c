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
    int n;
    scanf("%d",&n);
    int target;
    scanf("%d",&target);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int index=linearSearch(arr,n,target);
    if(index==-1){
        printf("Couldn't find the target");
    }
    else{
        printf("Target found at index %d",index);
    }
    return 0;
}

