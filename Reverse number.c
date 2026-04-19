#include<stdio.h>
int main()
{
int num,r,sum=0,temp;
printf("Enter any number=");
scanf("%d",&num);
temp=num;
while(temp!=0){
    r=temp%10;
    sum=sum*10+r;
    printf("%d\n",sum);
    temp=temp/10;

}
printf("Reverse digits is=%d",sum);


    return 0;
}


