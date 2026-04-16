#include<stdio.h>
#include<stdlib.h>
int main(){
	FILE *f;
	//1,2 tao, mo file
	f=fopen("BaitapTaoFile.txt","r");
	if(f==NULL){
		printf("\nLoi tao hoac mo file!");
		exit(1);
	}
	//3 doc du lieu 
	int n;
	fscanf(f,"%d",&n);// nhap tu file vao chuong trinh
	printf("\nGia tri cua n: %d",n);
	// 4 dong file
	fclose(f);
	
}
