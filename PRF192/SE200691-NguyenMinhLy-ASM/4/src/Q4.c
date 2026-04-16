#include <stdio.h>
#include <stdlib.h>
// Function to convert string to uppercase
void toUpperCase(char *s) {
	//Begin your statements here
	int i;
    for (i = 0; s[i] != '\0'; i++) {
        s[i] = toupper(s[i]);
    }
    //End your statements
}

// Function to reverse the order of words
void reverseWords(char *s) {
    //Begin your statements here
	char words[100][100]; 
    int count = 0,i;

    char *token = strtok(s, " ");
    while (token != NULL) {
        strcpy(words[count++], token);
        token = strtok(NULL, " ");
    }

    
    for (i = count - 1; i >= 0; i--) {
        printf("%s", words[i]);
        if (i > 0) printf(" "); 
    }
    printf("\n");
    //End your statements
}
/*
========================DO NOT EDIT GIVEN STATEMENTS IN THE MAIN FUNCTION.============================
===IF YOU CHANGE, THE GRADING SOFTWARE CAN NOT FIND THE OUTPUT RESULT TO SCORE, THUS THE MARK IS 0.===
*/
int main()
{ 
  system("cls");
  printf("\nTEST Q4 (3 marks):\n");
  char s[200];
    // INPUT (already given in Q4.c)
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; // lo?i b? newline
    // PROCESS
    toUpperCase(s);
    // OUTPUT
    printf("OUTPUT:\n");
    reverseWords(s);
  printf("\n");
  system ("pause");
  return(0);  
}
//============================================================ 

