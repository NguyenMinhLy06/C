#include <stdio.h>
#include <stdlib.h>
int calcNestedSum(int n){	
	//Write your statements here
  int sum =0;
  for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
      sum+=j;
    }
  }
   return sum;
	//End your statements   
}
/*
========================DO NOT EDIT GIVEN STATEMENTS IN THE MAIN FUNCTION.============================
===IF YOU CHANGE, THE GRADING SOFTWARE CAN NOT FIND THE OUTPUT RESULT TO SCORE, THUS THE MARK IS 0.===
*/
int main()
{ 
  system("cls");
  printf("\nTEST Q2 (3 marks):\n");
   int n;
    // INPUT (already given in Q2.c)
    scanf("%d", &n);
    // PROCESS
    int result = calcNestedSum(n);
    // OUTPUT
    printf("OUTPUT:\n%d\n", result);
  printf("\n");
  system ("pause");
  return(0);
}
//======================================================================
