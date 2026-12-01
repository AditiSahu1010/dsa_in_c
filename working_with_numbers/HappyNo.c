#include <stdio.h>

int happyNum(int num)
{
    int sum=0,i,d;
    i=num;
    while(i>0)
    {
        d=i%10;
        sum+=d*d;
        i=i/10;
    }
    return sum;
}

int main()
{
    int num,sum;
    printf("Enter a positive integer:\n");
    scanf("%d",&num);

    if(num==1){
    printf("1 is a happy number\n");
    return 0;
    }
    else{
    sum = happyNum(num);
    while(sum!=4&&sum!=1){
        sum = happyNum(sum);
    }
    if(sum==4)
        printf("It's a sad number\n");
    else if(sum==1)
        printf("It's a happy number\n");
    }
    return 0;

}
