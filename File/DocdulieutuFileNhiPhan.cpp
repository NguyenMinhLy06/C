//cach doc du lieu tu file nhi phan
#include<stdio.h>
#include<stdlib.h>
struct NgaySinh{
	int ngay;
	int thang;
	int nam;
};
int main(){
	FILE *f;
	f=fopen("BaitapNhiPhan.bin","rb");
	if(f==NULL){
		printf("\nLoi tao hoac mo file!");
		exit(1);
	}
	struct NgaySinh n1;
	 fread(&n1,sizeof(struct NgaySinh),1,f);
	 printf("\n Ngay sinh: %d %d %d",n1.ngay,n1.thang,n1.nam);
	 fclose(f);
}
