#include<stdio.h>
void taxCalc(float income, float *tax, float *net){
if(income<=20000){
*tax=0;
}
else if(income<=50000){
*tax=(income-20000)*0.10;
}
else{
*tax=3000+(income-50000)*0.20;
}
*net=income-*tax;
}
int main(){
float inc,t,n;
printf("Enter gross income: $");
scanf("%f",&inc);
taxCalc(inc,&t,&n);
printf("Tax amount: $%.2f\n",t);
printf("Net income: $%.2f\n",n);
return 0;
}