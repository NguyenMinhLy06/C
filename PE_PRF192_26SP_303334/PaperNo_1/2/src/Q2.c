#include <stdio.h>
#include <stdlib.h>

double calculateS(int n) {
    //Begin your statements here
    double sum=0;
    for(int i=1;i<=n;i++){
    	sum+=1.0/(2*i);
	}
	return sum;
    //End your statements
}

//====DO NOT ADD NEW OR CHANGE STATEMENTS IN THE MAIN FUNCTION
int main() {
    system("cls");
    printf("\nTEST Q2 (3 marks):\n");
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);

    // Calculate S
    double s = calculateS(n);
    //=====DO NOT ADD NEW OR CHANGE STATEMENTS AFTER THIS LINE=====
    //==THE OUTPUT AFTER THIS LINE WILL BE USED TO MARK YOUR PROGRAM==
    printf("\nOUTPUT:\n");    
    printf("%.2f\n", s);
    printf("\n");
    
    getchar();
    getchar();
    return(0);
}
//==================================================================