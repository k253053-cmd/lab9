#include<stdio.h>
int main(){
int a=100,b=200,c=300;
int *p1=&a,*p2=&b,*p3=&c;
int *temp;
printf("Before swap:\n");
printf("a=%d, b=%d, c=%d\n",a,b,c);
temp=p1;
p1=p2;
p2=p3;
p3=temp;
*p1=*p1+10;
*p2=*p2-20;
*p3=*p3*2;
temp=p1;
p1=p3;
p3=temp;
*p1=*p1/2;
*p2=*p2+50;
*p3=*p3-30;
printf("After operations:\n");
printf("a=%d, b=%d, c=%d\n",a,b,c);
return 0;
}