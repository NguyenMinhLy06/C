//tim so fibonaci lon nhat truoc so nguyen N
#include<stdio.h>
#include<math.h> 
#define ll long long
ll solve(ll n){
	ll f0=0;
	ll f1=1;
	if(n==1){
		return 0;
	}else if(n==2){
		return 1;
	}else{
		ll fn=f0+f1;
		while(fn<n){
			f0=f1;
			f1=fn;
			fn=f0+f1; 
		}
		return f1;
	}
}
int main(){
	ll n;
	scanf("%lld",&n);
	printf("%lld",solve(n));	
	return 0;
}
	
	
