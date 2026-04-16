#include<stdio.h>
#include<math.h> 
 int solve(int n){
	int tem=0;
	while(n){
		if(n%10>tem){
			tem=n%10;
		}
		n/=10;
	}
	return tem;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",solve(n));
}
