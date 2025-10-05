#include <stdio.h>

int main(){
	int num,i, factorial;
	
	printf("Enter the number (Enter -1 to stop): ");
	scanf("%d", &num);
	while (num !=-1){
		factorial =1;
		for (i = 1; i<=num;i++){
			factorial = factorial *i;
	}
		printf("Factorial of %d is %d\n", num, factorial);
		printf("Enter the number (Enter 0 to stop): ");
		scanf("%d", &num);
	}
	
	return 0;
}
