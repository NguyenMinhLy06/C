#include<stdio.h>
#include<math.h>
#include<stdlib.h>
/*tim gia tri duogn nho nhat trong mang so thuc , neu mang khong co gia tri duuong thi tra  ve gia trj -1*/
double solve(double *a,int n){
	double res=-1;// phan tu duon nho nhat
	for(int i=0;i<n;i++){
		if(a[i]>0){
			if(res==-1){// kiem tra phai phan tu dau tien duong khong, neu khong thi nhan res=giatriduongdautien 
				res=a[i];
			}else{
				if(a[i]<res){// neu co phan tu nho hon phan tu res thi gan res bang a[i]
					res=a[i];
				}
			}
		}
	}
	return res;
}
//a:-1 -5 2 3 -1 -5

int main(){
	int n;
	scanf("%d",&n);
	double *a=(double*)calloc(n,sizeof(a[0]));
	for(int i=0;i<n;i++){
		scanf("%lf",(a+i));
	}
	printf("%g",solve(a,n));
	
}
