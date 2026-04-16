#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
// tim  va in ra tuan suat cac so chia het cho 5 
// dung mang danh dau 
int mark[1000000];// khai bao ngoai main de cac phan tu deu la khong
int main() {
  system("cls");
  //INPUT - @STUDENT:ADD YOUR CODE FOR INPUT HERE:

  int n;
  scanf("%d",&n);
  int a[n];
  for(int i=0;i<n;i++){
  	scanf("%d",&a[i]);
  }
  for(int i=0;i<n;i++){
	if(a[i]%5==0){
		mark[a[i]]++;
	}
}
  // Fixed Do not edit anything here.
  printf("\nOUTPUT:\n");
  //@STUDENT: WRITE YOUR OUTPUT HERE:
  
   for(int i=0;i<n;i++){
  	if(mark[a[i]]){
  		printf("%d-%d\n",mark[a[i]],a[i]);
  		mark[a[i]]=0;
	  }
  }
  




  
  
  //--FIXED PART - DO NOT EDIT ANY THINGS HERE
  printf("\n");
  system ("pause");
  return(0);
}