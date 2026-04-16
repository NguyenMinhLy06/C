#include<stdio.h>
#include<math.h>
#include<stdlib.h>
//tim so chan cuoi cung cua mang 1 chieu so nguyen . neu mang ko co gia tri chan thi tra ve gia tri -1

int solve(int *a,int n){
	int res=-1;
	for(int i=0;i<n;i++){
		if(*(a+i)%2==0){
		 res=*(a+i);
		}
	}
	return res;
}

int main(){
	int n;
	scanf("%d \n",&n);
	int *a =(int*)calloc(n,sizeof(a[0]));
	for(int i=0;i<n;i++){
		scanf("%d",(a+i));
	}
	printf("%d",solve(a,n));
} 






