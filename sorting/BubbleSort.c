#include <stdio.h>
int main(){
    int n,comp=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++){
        int swap=0;
        for(int j=0;j<n-i-1;j++){
            comp++;
            if(arr[j]>arr[j+1]){
                swap++;
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
        if(!swap)
        break;
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\nNo. of comparisons %d",comp);
    return 0;
}
