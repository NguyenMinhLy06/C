// tim so luong uoc cua so nguyen N
#include<stdio.h>
#include<math.h>
int main(){
	long long n;
	scanf("%lld",&n);
	long long res = 1;
	for(int i=2;i<=sqrt(n);i++){// chi can xet den can n vi so nguyen n luon co ixj=n 
		  if(n%i==0){
		  	int cnt =0; // dat trong for de moi lan se reset lai cnt=0
		  	while(n%i==0){
		  		cnt++;
		  		n/=i;
			  }
			  res *=(cnt+1);// cong thuc tinh uoc 
		  }
	} 
	if(n>1){
		res*=2; // neu thua con lai >1 thi dc xem la mu 1 nen ta nhan (1+1) 
	}
	printf("%lld ",res); 
}
