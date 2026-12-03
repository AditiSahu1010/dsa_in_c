/*Check whether a number has unique digits or repeated digits*/
#include <stdio.h>
#include <stdlib.h>
int main(){
    int num;
    int f=scanf("%d",&num);
    if(f!=1)
        return 1;
    if(num<0)
        num=abs(num);
    int temp=num;
    int arr[10]={0};
        while(temp){
            int d=temp%10;
            temp=temp/10;
            arr[d]++;
            if(arr[d]>1){
                printf("Digits are repeating.");
                return 0;
            }
        }
    printf("Digits are unique.");
    return 0;
}
