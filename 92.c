#include<stdio.h>

float checkStanding(float sub1, float sub2, float sub3){
float avg=(sub1+sub2+sub3)/3.0;
if(sub1<40 || sub2<40 || sub3<40){
printf("FAIL - One or more subjects below 40\n");
return avg;
}
if(avg<50){
printf("FAIL - Average below 50\n");
return avg;
}
printf("PASS\n");
return avg;
}

int main(){
float mark1, mark2, mark3;
printf("Enter marks for subject 1: ");
scanf("%f",&mark1);
printf("Enter marks for subject 2: ");
scanf("%f",&mark2);
printf("Enter marks for subject 3: ");
scanf("%f",&mark3);
float average=checkStanding(mark1,mark2,mark3);
printf("Average marks: %.2f\n",average);
return 0;
}