 #include<stdio.h>
#include<math.h>

int solve(int n){
	int res=n;//vi neu nhap n=0 thi bien while se ko thuc hien ne chonj res=n
	while(n){
		if(n%10<res){
			res=n%10;
		}
		n/=10;
	} 
	return res;
}
// tim so luong gia tri Min trong N
int soluongMin(int n){
	int minvalue=solve(n);
	int cnt =0;
	while(n){
	if(n%10==minvalue){
			cnt++;
		}
		n/=10;
	}
	return cnt;
} 

int main(){
	int n;
	scanf("%d",&n);
	printf("%d",solve(n));
	printf("\n%d",soluongMin(n));
}
