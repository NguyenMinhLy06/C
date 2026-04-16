#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int sumDivisor(int n){
	int sum=0;
	for(int i=2;i<=n;i++){
		if(n%i==0){
			sum+=i;
		}
	}
	return sum;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("Tong cac uoc cua so %d  la: %d",n,sumDivisor(n));
	return 0;
}































