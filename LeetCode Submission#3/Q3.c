//Completed
#include<stdio.h>

void RotateMatrix(int size, int matrix[size][size]){
	int temp[size][size];
	
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			temp[i][j]=matrix[size-j-1][i];
		}
	}		
	
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			matrix[i][j]=temp[i][j];
		}
	}
}

int main(){
	int n;
	printf("Enter size of matrix: ");
	scanf("%d", &n);
	int matrix[n][n];
	printf("\nEnter elements of matrix:\n");
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			printf("a%d%d: ", i+1, j+1);
			scanf("%d", &matrix[i][j]);
		}
	}
	
	printf("\nBefore Rotation:\n");
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			printf("%d ", matrix[i][j]);
		}
		printf("\n");
	}	
	
	RotateMatrix(n, matrix);
	
	printf("\nAfter Rotation:\n");
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			printf("%d ", matrix[i][j]);
		}
		printf("\n");
	}	

	return 0;
}
