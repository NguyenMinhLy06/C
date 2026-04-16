// so dao nguoc
#include<stdio.h> 
#include<math.h>
//1234
//4321
int solve(int n){
	int tem=0;
	while(n){
		tem*=10;//4x10 roi +3
		tem +=n%10;
		n/=10;
	}
	return tem;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",solve(n));
}
