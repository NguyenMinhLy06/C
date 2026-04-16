//sang so nguyen to tren doan (a;b)
// tao 1 mang co soluong b-a+1 
#include<stdio.h>
#include<math.h>
int max(int a,int b){
	if(a>b) return a;
	else return b;
}    
  
void sang(int a, int b){
	int prime[b-a+1];
	for(int i=0;i<b-a+1;i++)
	prime[i]=1;
	for(int i=2;i<=sqrt(b);i++){
		//chung ta se luot cac boi cua cac songuyento trong doan a-b
		for(int j=max(i*i,(a+i-1)/i*i);j<=b;j+=i){
			prime[j-a]=0;
		} 
		
	}
	for(int i=max(a,2);i<=b;i++){
		if(prime[i-a])
		printf("%d",i);
	}
}

int main(){
	int a,b;
	scanf("%d%d",&a,&b);
	sang(a,b);
	
}









