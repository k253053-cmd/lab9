#include<stdio.h>
int main(){
int arr[12]={1,2,3,4,5,6,7,8,9,10,11,12};
int *ptr1=&arr[0];
int *ptr2=&arr[1];
printf("=== Pointer Array Operations ===\n");
printf("1. *ptr: %d\n",*ptr1);
printf("2. *(ptr + 3): %d\n",*(ptr1+3));
printf("3. ptr[2]: %d\n",ptr1[2]);
ptr1=ptr1+4;
printf("4. After ptr + 4: %d\n",*ptr1);
printf("5. ptr[1]: %d\n",ptr1[1]);
printf("6. *ptr2: %d\n",*ptr2);
printf("7. ptr2[-2]: %d\n",ptr2[-2]);
return 0;
}