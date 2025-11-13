#include<stdio.h>
float shipcost(float order, float weight){
if(order>100){
return order;
}
if(weight<2){
return order+10;
}
else if(weight<=5){
return order+15;
}
else{
return order+20;
}
}
int main(){
float amt,wgt;
printf("Enter order amount: $");
scanf("%f",&amt);
printf("Enter package weight (kg): ");
scanf("%f",&wgt);
float total=shipcost(amt,wgt);
printf("Total cost: $%.2f\n",total);
return 0;
}