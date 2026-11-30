#include <stdio.h>
int main()
{
    int num,i,digit,count=0,sum=0;
    scanf("%d",&num);

    if(num>=0&&num<=9)
    {
        printf("1 digit numbers are all Armstrong numbers.");
        return 0;
    }
    else if(num>=10&&num<=99)
    {
        printf("2 digit numbers are not Armstrong numbers.");
        return 0;
    }
        i=num;

    while(num>0){
        count++;
        num=num/10;
    }
    num=i;
    while(num>0){
        digit=num%10;
        int pow=1;
        for(int k=0;k<count;k++)
        {
            pow*=digit;}
        sum+=pow;
        num=num/10;
    }
    if(sum==i){
        printf("%d is an armstrong number.",i);
    }
    else
        printf("%d is not an armstrong number.",i);
    return 0;
}
