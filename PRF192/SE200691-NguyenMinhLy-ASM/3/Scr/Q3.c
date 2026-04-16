#include <stdio.h>
#include <stdlib.h>

// Function to find min in matrix
int findMax(int matrix[][100], int rows, int cols) {
    //Begin your statements here
    int temp=0;
    for(int i=0;i<rows;i++){
       for (int j = 0; j < cols; j++)
       {
        /* code */
        if(matrix[i][j]>temp){
            temp=matrix[i][j];
        }
       }
       
    }
    return temp;
	 
    //End your statements
}

int findMin(int matrix[][100], int rows, int cols) {
     //Begin your statements here
     int check=matrix[0][0];
     for(int i=0;i<rows;i++){
       for (int j = 0; j < cols; j++)
       {
        /* code */
        if(matrix[i][j]<check){
            check=matrix[i][j];
        }
       }
       

    }
    return check;
	
    //End your statements
   
}
/*========================DO NOT EDIT GIVEN STATEMENTS IN THE MAIN FUNCTION.============================
===IF YOU CHANGE, THE GRADING SOFTWARE CAN NOT FIND THE OUTPUT RESULT TO SCORE, THUS THE MARK IS 0.===
*/
int main()
{
  system("cls");
  printf("\nTEST Q3 (2 marks):\n");
  int rows, cols,i,j;
    scanf("%d %d", &rows, &cols);
    int matrix[100][100];
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // PROCESS
    int largest = findMax(matrix, rows, cols);
    int smallest = findMin(matrix, rows, cols);
    // OUTPUT
    printf("OUTPUT:\n%d\n%d\n", largest, smallest);

  printf("\n");
  system ("pause");
  return(0);  
}
//============================================================ 
