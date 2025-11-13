#include<stdio.h>
int main(){
int grid[3][4]={
{1,2,3,4},
{5,6,7,8},
{9,10,11,12}
};
int *ptr=&grid[0][0];
printf("First element: %d\n",*ptr);
printf("Element at index 3: %d\n",*(ptr+3));
printf("Using array indexing ptr[2]: %d\n",ptr[2]);
printf("Moving forward 4: %d\n",*(ptr+4));
printf("Element at second row: %d\n",grid[1][0]);
int *ptr2=&grid[1][0];
printf("Pointer to second row: %d\n",*ptr2);
printf("Moving back 2 from second row: %d\n",ptr2[-2]);
int count=0;
for(int i=0;i<12;i++){
if(*(ptr+i)%3==0){
count++;
printf("Divisible by 3: %d\n",*(ptr+i));
}
}
printf("Total divisible by 3: %d\n",count);
printf("Last element: %d\n",grid[2][3]);
return 0;
}