//nhap du lieu tu file nhi phan 
//de ghi vao tep nhi phan, ban can su dung fwrite() ham . cac ham cos 4 doi so:
//1. dia chi cua du lieu duoc ghi vao dia 
//2. kich thuoc cua du lieu duoc ghi vao dia
//3. so loai du lieu nhu v
//4. con tro den tep noi ban muon ghi
//fwrite(addressData,sizeData,numbersData,poiterToFile);
//vidu: fwrite(&num,sizeof(struct threeNum),1,fptr);
#include<stdio.h>
#include<stdlib.h>
struct NgaySinh{
	int ngay;
	int thang;
	int nam;
};
int main(){
	FILE *f;
	// tao , mo file
	f=fopen("BaitapNhiPhan.bin","wb");// wb : la ghi o dang nhi phan
	if(f==NULL){
		printf("\nLoi tao file");
		exit(1);
	}
	// ghi du lieu 
	struct NgaySinh n1;
	n1.ngay=1;
	n1.thang=12;
	n1.nam=2026;
	fwrite(&n1,sizeof(struct NgaySinh),1,f);
	fclose(f);
} 











































