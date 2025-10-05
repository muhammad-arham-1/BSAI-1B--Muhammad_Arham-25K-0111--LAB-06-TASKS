#include <stdio.h>

int main(){
	int terms, a, b, c, i;
	printf("How many terms do want to go up to: ");
	scanf("%d", &terms);
	printf("0 ");
	for (i = 0; i< terms-1; i++){
		if (i%2 == 0){
			a = c;
			c = a + b;
			printf("%d ", c);
		}
		else {
			b = c;
			c = a + b;
			printf("%d ", c);
		}
		
	}
	return 0;
}
