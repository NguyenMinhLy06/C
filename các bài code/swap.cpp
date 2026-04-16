//ham swap
#include<stdio.h>
#include<math.h>
void swap(double *a, double *b){
	/*int tem = a;
	a=b;
	b=tem;*/ //sai phai co con tro  
	double tem = *a;
	*a=*b;
	*b=tem;
} 
int main(){
	double a,b;
	scanf("%lf %lf", &a, &b);
    swap(&a, &b);
	printf("%.2lf %.2lf",a,b);
	
	//in ra ket qua khong doi a=10 b=20
	// a,b chi chuyen gia tri vao ham nhung van khong thay doi a,b
	// phai chuyen con tro vao dia chi cua cac bien 
	return 0;
}
