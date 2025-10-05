#include <stdio.h>

int main(){
	int num1,num2, result=0,temp, counter, counter2;
	
	printf("Enter the first number: ");
	scanf("%d", &num1);
	printf("Enter the second number: ");
	scanf("%d", &num2);		
	temp = num2;
	while (temp>0){
		result += num1;
		temp--;
	}
	printf("The product of %d and %d is  = %d\n", num1, num2, result);
	
	temp = num1;
	while (temp > 0){
		temp -= num2;
		counter++;
	}
	
	
	printf("The division of %d and %d is = %d", num1,num2,counter);
	
	return 0;
}
