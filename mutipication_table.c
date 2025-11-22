#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
int i,number,result;
printf("Please enter a number from 1 to 10 to calculate multiplication table:\n");
scanf("%d",&number);
if (number < 1 || number > 10){
printf("Please enter a valid number between 1 and 10.\n");
}
else {
for ( i = 1;i<= 10;i ++){
    result = number * i;
    printf("%d x % d = %d\n",number,i,result);
}
}
return 0;
}