#include<stdio.h>
float processTransaction(float remaining, float transamt){
if(transamt<=remaining){
printf("APPROVED\n");
return remaining-transamt;
}else{
printf("DECLINED\n");
return remaining;
}
}
int main(){
float limit=5000.0;
float amount;
printf("Daily transaction limit: $%.2f\n",limit);
printf("Enter transaction amount: $");
scanf("%f",&amount);
limit=processTransaction(limit,amount);
printf("Remaining limit: $%.2f\n",limit);
return 0;
}