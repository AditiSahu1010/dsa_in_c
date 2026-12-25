#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++){
        int swap=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
                swap++;
            }
        }
        printf("\nPass %d: ",i+1);
        for(int k=0;k<n;k++){
         printf("%d ",arr[k]);}
        
        if(!swap) break;
    }
    return 0;
}
