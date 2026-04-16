// cach tao file va ghi du lieu vao file van ban 
#include<stdio.h>
#include<stdlib.h>
int main(){
	FILE *f;
	//1-Tao file
	//2-Mo file
	f=fopen("BaitapTaoFile.txt","w"); 
	//neu file chua ton tai : C se tao moi file nay
	// neu file da ton tai : C se xoa sach noi dung cu ghi lai tu dau 

	if(f==NULL){
		printf("loi tao hoac mo file");
		exit(1);
	}
//	luon phai kiem tra if(f==NULL) neu vi li do nao do (o cung dau , khong co quyen ghi,..) ham fopen se trar ve NULL
//	viec kiem tra nay giup chuong trinh khong bi "Crash" bat ngo 
	
	//3-Doc hoc ghi file
	int n;
	printf("\n Nhap vao so n: "); scanf("%d",&n);
	fprintf(f,"%d",n);
	//4-Dong file
	fclose(f);
	
	return 0;
}
