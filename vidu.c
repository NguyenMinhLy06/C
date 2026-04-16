#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool isPrime(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return false;
	}
	return n>1;
}

int main(){
	int n;
	scanf("%d",&n);
	printf("%s",isPrime(n)==true ? "YES":"NO");
	return 0;
} 
		
