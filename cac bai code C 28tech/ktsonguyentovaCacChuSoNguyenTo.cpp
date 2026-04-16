#include<stdio.h>
#include<math.h>
#include<stdbool.h>
// kiem tra so nguyen to va cac chu so cua no cung la so nguyen to 
// CACH 1:
bool Prime(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return false;
	}
	return n>1;
}

//CACH :
// sang so nguyen to 
bool Prime2[100007];
void sang(int n){
	for(int i=0;i<=n;i++){
	Prime2[i]=1;
	}
	Prime[0]=Prime[1]=0;
	for(int i=2;i<sqrt(n);i++){
	   if(Prime2(i)){
	   	for(int j=i*i;j<=n;j+=i){
	   		Prime2[j]=0;
		   }
	   }
	}
}






int digitPrime(int n){
	while(n){
		int r=n%10;
		if(r!=2&&r!=5&&r!=7){
			return 0;
		}
		n/=10;
	}
	return 1;
	
}


int main(){
	int t;
	scanf("%d",&t);
	while(t--){// thuong su dung trong xu li nhieu test case , sau moi lan thuc hien 1 test case thi se giam di 1
	// vidu 10 100, 1234 5678 
		int a,b;
		scanf("%d%d",&a,&b);
		int cnt=0;
		for(int i=a;i<=b;i++){
			if(digitPrime(i)&&Prime(i))
			++cnt;
		}
		printf("%d\n",cnt);
	}
	
}








