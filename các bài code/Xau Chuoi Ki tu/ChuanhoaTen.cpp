// chuan hao chuoi 28tech
#include<stdio>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void chuanhoa(char *s){
	s[strcspn(s,"/n")]='0';// ham strcspn se tra ve dia chi cua noi co \n dau tien 
}
void xoaEnter(char *s){
	
}
void chuanhoachuoi(char c[]){
	c[0]=toupper(c[0]);
	for(int i=1;i<strlen(c);i++){
		c[i]=tolower(c[i]);
	}
}
int main(){
	int t;
	scanf("%d",&t);
	scanf("\n");
	while(t--){
		char c[1000],a[20][50];
		int n=0;
		fgets("")
	}
}