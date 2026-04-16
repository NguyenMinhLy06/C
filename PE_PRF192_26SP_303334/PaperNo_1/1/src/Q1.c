#include <stdio.h>
#include <stdlib.h>

void calculateT(int x) {
    double T;
    //Begin your statements here
    if(x<=5){
    		T=2.0*pow(x,2)+5*x+3;
	}else{
		T=2.0*pow(x,2)-5*x+3;
	}

    //End your statements
    printf("%.2f", T);
}

//========DO NOT ADD NEW OR CHANGE THE STATEMENTS IN THE MAIN FUNCTION========
int main() {
    system("cls");
    printf("\nTEST Q1 (2 marks):\n");
    int x;
    printf("Enter an integer x: ");
    scanf("%d", &x);
    //=====DO NOT ADD NEW OR CHANGE STATEMENTS AFTER THIS LINE=====
    //==THE OUTPUT AFTER THIS LINE WILL BE USED TO MARK YOUR PROGRAM==
    printf("\nOUTPUT:\n");
    calculateT(x);
    printf("\n");
    getchar();
    getchar();
    return (0);
}
//==================================================================