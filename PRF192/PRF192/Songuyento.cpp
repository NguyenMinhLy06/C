#include<stdio.h>
#include<math.h>
#include<stdbool.h>
/*
bool checkPrime(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			return false;
		}
	}
	return n>1;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%s",checkPrime(n) ? "Yes":"No");
	
}
*/
const  int max=1e6+7;
bool isPrime[max];
void sang(){
	for(int i=0;i<=max;i++){
		isPrime[i]=true;
	}
	isPrime[0]=isPrime[1]=false;
	for(int i=2;i<=sqrt(max);i++){
		if(isPrime[i]){
		for(int j=i*i;j<=max;j+=i){
		    isPrime[j]=false;	
		}
	}
	}
}

int main(){
	sang();
	int n;
	scanf("%d",&n);
	for(int i=2;i<=n;i++){
		if(isPrime[i]==true);
		printf("%d ",i);
	}
	
}