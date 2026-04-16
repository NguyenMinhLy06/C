//array2D
#include<stdio.h>

void inputMatrix(int row, int cols, int arr[row][cols]);
void printfMatrix(int row, int cols, int arr[row][cols]);
int calculateSum(int rows, int cols, int arr[rows][cols]);
int findMAX(int rows, int cols, int arr[rows][cols]);
int main(){
	int r,c;
	printf("Enter the number of rows: ");
	scanf("%d",&r);
	printf("\nEnter the number of cols: ");
	scanf("%d",&c);
	int arr[r][c];
	inputMatrix(r,c,arr);
	printfMatrix(r,c,arr);
	printf("Sum of matrix = %d", calculateSum(r, c, arr));
	int MAX = findMAX(r, c, arr);
	printf("\nMaximun in the matrix: %d", MAX);
	
	return 0;
}

void inputMatrix(int row,int cols,int arr[row][cols]){
	for(int i=0;i<row;i++){
		for(int j=0;j<cols;j++){
			printf("Arr[%d][%d]=",i,j);
			scanf("%5d",&arr[i][j]);
		}
	}
}
void printfMatrix(int row,int cols, int arr[row][cols]){
		for(int i=0;i<row;i++){
		for(int j=0;j<cols;j++){
			printf("%d",arr[i][j]);
		}
		printf("\n");
	}

}

int calculateSum(int rows, int cols, int arr[rows][cols]){
	int sum = 0;
	int i, j;
	for(i = 0; i<rows; i++){
		for(j = 0; j<cols; j++){
			sum += arr[i][j];
		}
	}
	return sum;
}

int findMAX(int rows, int cols, int arr[rows][cols]){
	int i, j, MAX = arr[0][0];
	for(i = 0; i<rows; i++){
		for(j = 0; j<cols; j++){
			if(arr[i][j]>MAX) MAX = arr[i][j];
		}
	}
	return MAX;
}












