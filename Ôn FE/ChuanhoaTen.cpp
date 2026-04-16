// chuan hao chuoi 28tech
#include<stdio>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
void xoaBoNhoDem(){
    while(getchar()!='\n'&&c!=EOF);
}
void chuanHoaChuoi(char *s){
    s[strcspn(s,"\n")] = 0;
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
		fgets(c,sizeof(char),stdin);
		xoaBoNhoDem();
		char *token=strtok()
	}
}









