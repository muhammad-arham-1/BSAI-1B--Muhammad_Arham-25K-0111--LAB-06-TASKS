#include <stdio.h>

int main(){
	int num, count =2, isPrime =1;
	printf("Enter the number: ");
	scanf("%d", &num);
	if (num<1) printf("Not prime.\n");
	while (isPrime == 1 && count <= num/2){
		if (num%count == 0){
			isPrime = 0;
		}
		else{
			count++;
		}
	}
	if (isPrime == 1){
		printf("%d is a prime number\n",num);
	}
	else{
		printf("%d is not a prime number.\n",num);
	}
	
	return 0;
}
