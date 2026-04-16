#include<stdio.h>
#include<math.h>
#include<stdlib.h>
//in ra vi tri cos gia tri nho nha ( neu co nhieu vi tri nho nhat thi in ra vi tri co gia tri nho hon)

int solve(double *a,int n){
	int index =0;
	for(int i=1;i<n;i++){// tinh tu vi tri 1
		if(a[i]<a[index]){// dk la be hon do neu xet nhiu vi tri nho thif in ra vi tri nho hon
			index=i;
		}
	}
	return index+1;
}

int main(){
	int n;
	scanf("%d \n",&n);
	double *a =(double*)calloc(n,sizeof(a[0]));
	for(int i=0;i<n;i++){
		scanf("%lf",(a+i));
	}
	printf("%d",solve(a,n));\
	return 0;
} 

