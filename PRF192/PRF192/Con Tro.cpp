// con tro
#include<stdio.h>
#include<stdlib.h>
void printmeander(){
	printf("%-10s %-25s %-15s\n","variable","Address","value");
	printf("--------------------------------------------------\n");
}
/*
%: Dấu bắt đầu một định dạng.

- (Dấu gạch ngang): Căn lề trái (mặc định là căn lề phải).

10: Độ rộng tối thiểu của cột là 10 ký tự.

s: Định dạng dành cho chuỗi ký tự (string).
*/
int main(){
	int n=7;
	printmeander();
	int *ptr;
	int **ptr2;
	ptr=&n;
	ptr2=&ptr;
	printf("%-10s %-10u %-5d\n","n",&n,n);
	printf("%-10s %-10u %-5d\n","ptr",&ptr,*ptr);
	printf("%-10s %-10u %-5d\n","ptr2",&ptr2,*ptr2);
	return 0;
}
/*
%-10s: In chuỗi "n", chiếm 10 khoảng trống, căn lề trái. (Đúng)

%-10u: In địa chỉ &n dưới dạng số nguyên không dấu (unsigned int).

Lưu ý: Trong các hệ điều hành 64-bit hiện nay, địa chỉ bộ nhớ rất lớn, %u có thể không đủ sức chứa và gây ra lỗi hoặc hiển thị sai.

%-5d: In giá trị của n dưới dạng số nguyên, chiếm 5 khoảng trống. (Đúng)
*/