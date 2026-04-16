#include <stdio.h>
#include <stdlib.h>
float calc(int a, float b, char op){
	//Write your statements here
  float res;
	if(op == '+') res = a + b;
	else if(op == '-') res = a - b;
	else if(op == '*') res = a * b;
	else if(op == '/'){
		if(b == 0) res = 0;
		else{
			res = a / b;
		}
	}
	else res = 0;
  return res;
    //End your statements 	
}

/*
========================DO NOT EDIT GIVEN STATEMENTS IN THE MAIN FUNCTION.============================
===IF YOU CHANGE, THE GRADING SOFTWARE CAN NOT FIND THE OUTPUT RESULT TO SCORE, THUS THE MARK IS 0.===
*/
int main()
{  
  system("cls");
  printf("\nTEST Q1 (2 marks):\n");
  int a;
  float b;
  char op; 
  scanf("%d %f %c", &a, &b, &op);  
  float res = calc(a, b, op); 
  printf("OUTPUT:\n%.2f\n", res);
  printf("\n");
  system ("pause");
  return(0);  
}
//============================================================ 
