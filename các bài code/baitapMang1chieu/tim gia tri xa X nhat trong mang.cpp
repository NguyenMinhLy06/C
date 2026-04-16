  #include<stdio.h>
#include<math.h>
#include<stdlib.h>

//tim gia tri trong mang cua cac so nguyen, xa x nhat( khoang cach hai so nguyen) 
// abs(): tri tuyet doi vidu: |-1-5|
int solve(double *a,int n,int x){
	int index=0;
	for(int i=1;i<n;i++){
		// ta se xet dk == nhau truoc de toi uu hieu nang 
		if(abs(x-a[i])==abs(x-a[index])){
			if(a[i]>a[index]){
				index=i;
			}
		}
		if(abs(x-a[i])>abs(x-a[index])){
			index=i;
		}
		/*if(abs(x-a[i])==abs(x-a[index])){// neu dk index=i ben tren dung thi if duoi luon luon chay
		//khong toi uu hieu nang
			if(a[i]>a[index]){
				index=i;
			}
		}*/
	}
	return a[index];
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
