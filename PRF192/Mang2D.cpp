//array2D
#include<stdio.h>

void inputMatrix(int row, int cols, int arr[row][cols]);
void printfMatrix(int row, int cols, int arr[row][cols]);

int main(){
	int r,c;
	printf("\nEnter th number of rows: ");
	scanf("%d",&r);
	printf("\nEnter th number of cols: ");
	scanf("%d",&c);
	int arr[r][c];
	inputMatrix(r,c,arr);
	printfMatrix(r,c,arr);
	
	
	return 0;
}

void inputMatrix(int row,int cols,int arr[row][cols]){
	for(int i=0;i<row;i++){
		for(int j=0;j<cols;j++){
			printf("Arr[%d][%d]",i,j);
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

int calculateSum(int r, int c, int a[r][c]){
	
}












