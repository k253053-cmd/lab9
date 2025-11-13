#include<stdio.h>
float billCalc(float food, int people){
float tax=food*0.08;
float tip=0;
if(food>50){
tip=food*0.15;
}
else{
tip=food*0.10;
}
float service=0;
if(people>6){
service=food*0.05;
}
return food+tax+tip+service;
}
int main(){
float cost;
int ppl;
printf("Enter food cost: $");
scanf("%f",&cost);
printf("Enter number of people: ");
scanf("%d",&ppl);
float total=billCalc(cost,ppl);
printf("Total bill: $%.2f\n",total);
return 0;
}