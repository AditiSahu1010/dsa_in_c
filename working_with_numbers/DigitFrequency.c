/*Count and print frequency of each digit present in a number*/
#include <stdio.h>
int main()
{
    int num, c=0, temp, d;
    scanf("%d",&num);
    for(int i=0;i<=9;i++)
    {
        temp=num;
        c=0;
        while(temp>0)
        {
            d=temp%10;
            if(d==i)
                c++;
            temp=temp/10;
        }
        printf("Frequency of %d in %d is %d\n",i,num,c);
    }
    return 0;
}
