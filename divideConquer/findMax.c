//using divide and conquer technique to find the largest element in the array
#include <stdio.h>
int findMax(int arr[],int low,int high){
    if(low==high){return arr[low];}
    int mid=low+(high-low)/2;
    int left=findMax(arr,low,mid);
    int right=findMax(arr,mid+1,high);
    return left>right?left:right;
}
int main(){
  int n;
  int arr[100];
  scanf("%d",&n);
  for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }
  printf("Highest Score: %d\n", findMax(arr,0,n-1));
  return 0;
}
