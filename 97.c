#include<stdio.h>
float rentalCost(int days, float km){
float base=days*40;
float extra=0;
if(km>100){
extra=(km-100)*0.25;
}
float total=base+extra;
if(days>=7){
total=total*0.90;
}
return total;
}
int main(){
int d;
float k;
printf("Enter rental days: ");
scanf("%d",&d);
printf("Enter kilometers driven: ");
scanf("%f",&k);
float cost=rentalCost(d,k);
printf("Final rental cost: $%.2f\n",cost);
return 0;
}