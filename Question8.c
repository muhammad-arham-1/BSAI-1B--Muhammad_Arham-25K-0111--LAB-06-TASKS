#include <stdio.h>

int main(){
	int num,i;
	for (i=1; i<=10;i++){
		printf("%d. Enter number %d: ",i,i);
		scanf("%d", &num);
		if (num%7==0) printf("%d is divisible by 7\n", num);
		else printf("%d is not divisible by 7\n", num);
	}
	
	return 0;
}
