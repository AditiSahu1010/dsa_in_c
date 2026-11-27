//number is super six or not
#include <stdio.h>
int main()
{
    int num, count=0, d;
    scanf("%d",&num);
    int temp=num;
    while(temp)
    {
        d = temp%10;
        if(d==6)
        {
            count++;
            if(count>2){
                printf("%d is a super six number.",num);
                break;
            }
        }
        temp= temp/10;
    }
    if(count<=2)
    printf("Not super six.");
    return 0;
}
