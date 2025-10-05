#include <stdio.h>

int main(){
	int num,i, last, first,temp;
	printf("Enter the number: ");
	scanf("%d", &num);
	temp = num;
	last = num %10;
	for(; num >= 10;num = num/10){
		
	}
	first = num;
	if (temp<10) printf("Sum cannot be found");
	else{
		printf("The sum of first and last digits in %d is %d", temp, first+last);
	}
	return 0;
}
