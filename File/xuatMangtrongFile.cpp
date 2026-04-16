// ghi vao doc  mang so nguyen tu file tu file dang van ban txt
#include<stdio.h>
#include<stdlib.h>
void nhapMang(int a[], int &n){
	do{
	printf("\nnhap vao n: ");
	scanf("%d",&n);
	}while(n<=0);
	for(int i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
}
void xuatMang(int a[], int n){
	for(int i=0;i<n;i++){
		printf("\na[%d]=%d",i,a[i]);
	}
}
void xuatFile(int a[],int n, char tenFile[50]){
	FILE *f;
	f=fopen(tenFile,"w");
	if(f==NULL){
		printf("loi mo file!");
	    return;
	}
	fprintf(f,"%d\n",n);
	for(int i=0;i<n;i++){
		fprintf(f,"%d\n",a[i]);
	}
	fclose(f);
}
//void nhapFile(int a[],int &n,char tenFile[50]){
//	FILE *f;
//	f=fopen(tenFile,"r"); 
//	if(f==NULL){
//	printf("loi mo file!");
//	return;
//	}
//	fscanf(f,"%d",&n);
//	for(int i=0;i<n;i++){
//		fscanf(f,"%d",&a[i]);
//	}
//	fclose(f);
//}
void nhapFile2(int a[],int &n,char tenFile[50]){// dang nhap tu file khi khong biet truoc n phan tu 
	FILE *f;
	f=fopen(tenFile,"r"); 
	if(f==NULL){
	printf("loi mo file!");
	return;
	}
	int i=0;
	while(!feof(f)){
		fscanf(f,"%d",&a[i]);
		i++;
	}
	n=i;
	fclose(f);
}
int main(){
	int a[100];
	int n;
//	nhapMang(a,n);
//	xuatMang(a,n);
//	xuatFile(a,n,"xuatFileMang.out");

//	.out .txt .dat khong lam thay doi ban chat noi dung ben trong file neu ban dung ham fprintf(ghi van ban)
//	.txt(text):day la chuan cho file van ban . ban co the click dup chuot de mo bang notepad va doc noi dung nhu binh thuong 
//	.out(output):thuong duoc dung trong cac he thong cham cong cu tu dong (nhu thi tin hoc tre , Olympic) de danh dau
//	day la file ket qua
//	.exe/.out(executable):tren he dieu hanh Linux, file chay chuong trinfh thuong co ten mac dinh la a.out.neu ban dat 
//	ten file la .out, doi khi se gay nham lan voi file thuc thi 
	nhapFile2(a,n,"xuatFileMang.out");
	xuatMang(a,n);
	
}

























