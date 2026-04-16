//Sang So Nguyen To
/* neu ban muon sang cac so nguyen to  khong vuot qua n phan tu n,
phai tao duoc 1 mang co kich thuoc n+1 phan tu*/
#include<stdio.h>
#include<math.h> 
int prime[10000001];
void sieve(){
	// coi tat ca  cac so  tu 0 den n  la so nguyen to 
	for(int i=0;i<=1000000;i++)
	prime[i]=1;
	//loai 0 va 1 
	prime[0]= prime[1]=0;
	for(int i=2;i<=sqrt(1000000);i++){
     //neu i la so nguyen to 
	 if(prime[i]){
	 	// duyet tat ca cac boi so cua i
	 	for(int j=i*i;j<=1000000;j+=i){
	 		prime[j]=0;//j khong con la so nguyen to nua 
	 		
		 }
	 }		
	}
	
} 

int main(){
	sieve();
	int n;
	scanf("%d",&n);
	for(int i=0;i<=n;i++){
		if(prime[i])
		printf("%d ",i);
	}
	
} 


// do phuc tap
nguyento nlogn
sangnguyento nloglogn











