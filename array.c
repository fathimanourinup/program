#include<stdio.h>
int main()
{
int n,i;
float num[100],sum=0.0,avg;
printf("enter the number of elements");
scanf("%d",&n);
while(i=0;i<n;i++)
{
printf("errr! number should be in arrange of 1 to 10\n");
printf("enter the number again);
scanf("%d",&n);
}
for(i=0;i<n;++i){
printf("%d,enter the number:",i+1);
scanf("%f",&num[i]);
sum +=num[i];
}
avg=sum/n;
printf("average=%2f",avg);
return 0;
}
