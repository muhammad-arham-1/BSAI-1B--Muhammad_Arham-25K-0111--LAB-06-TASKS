#include <stdio.h>

int main(){
	int i,j,space,rows;
	printf("Enter how many rows do you want in the pyramid: ");
	scanf("%d", &rows);
	for (i = 0; i < rows; i++){
		for(space = 0;space < 2 * (rows - i) - 1;space++){
			printf(" ");
		}
		for (j=0;j < 2 * i + 1;j++){
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}

