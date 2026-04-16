#include<stdio.h>
#include<math.h>
#include<stdlib.h>

//tim gia tri duong dau tien trong mang so thuc.neu trong mang ko co gia trij duong thi tra ve gia tri 
//khong duong la -1
// cach dung mang tinh
double solve(double a[],int n){
	for(int i=0;i<n;i++){
		if(a[i]>0){
			return a[i];
		}
	}
	return -1;
}

 
int main(){
	int n;
	scanf("%d",&n);
	double a[n];
	for(int i=0;i<n;i++){
		scanf("%lf",&a[i]);
	}
	printf("%g",solve(a,n));
	return 0;
}




// cach 2: Mang Dong	
double solve(double *a, int n){
	for(int i=0;i<n;i++){
		if(*(a+i)>0) return a[i];
	}
	return -1;
}
/*
syn tax:
malloc():cac phan tu la gia tri rac khi cap phat 
calloc():cac phan tu la gia tri 0 khi cap phat
*/

int main(){
	int n;
	scanf("%d",n);
	
	/*double *a=malloc(n*sizeof(a[0]));// thay vi dung double ta dung a[0] chuyen nghiep va an toan hon*/
	// a[0]: xin cap phat luong bo nho vua du de chua dung kieu phan tu ma a dang tro toi 
	 // khogn can ep kieu truoc malloc hay calloc trong C vi no mang ham void va se tu tra ve kieu con tro nao khac
	double *a=calloc(n, sizeof(a[0]));
	for(int i=0;i<n;i++){
	//	scanf("%lf",&a[i]); dung scanf voi mang tinh hoan toan dung khogn sai  
	
	
	// cach thuan con tro:
     scanf("%lf",(a+i));// khong dung *(a+i) trong ham scanf nhung dung trong printf hay tinh toan 
	
	}

		printf("%g",solve(a,n));		 
	free(a);
	return 0;
}

























