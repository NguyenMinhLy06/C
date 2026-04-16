#include<stdio.h>
#include<math.h>
#include<stdlib.h>

//tim VI TRI co gia tri gan x trong mang cua cac so nguyen, gan x nhat( khoang cach hai so nguyen) 
// abs(): tri tuyet doi vidu: |-1-5|
int solve(double *a,int n,int x){
	int index=0;
	for(int i=1;i<n;i++){
		if(abs(x-a[i])<abs(x-a[index])){
			index=i;
		}
	}
	return index+1;
}





int main(){
	int n,x;
	scanf("%d%d",&n,&x);
	double *a=(double*)calloc(n,sizeof(a[0]));
	for(int i=0;i<n;i++){
		scanf("%lf",(a+i));
	}
	printf("%d",solve(a,n,x));
	
}
