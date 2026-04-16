#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
//consonant : phu am 
//vowels: nguyen am 
int isConsonant(char c){
    c=tolower(c);
    if(c=='u'||c=='e'||c=='o'||c=='a'||c=='i'){
return 0;
        }else{
        return 1;
    }
    
}

int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:
char s[1000];
fgets(s,1000,stdin);
  int cnt=0;
  for(int i=0;i<strlen(s);i++){
if(i==0||s[i-1]==' '){
    if(isConsonant(s[i])){
        cnt++;
}
}
}
  
  
  
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
    
printf("%d",cnt);



  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}
