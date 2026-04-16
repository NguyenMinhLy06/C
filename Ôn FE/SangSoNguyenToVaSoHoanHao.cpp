//sangSoNgueyenTo va so hoan hao 
#include<stdio.h>
#include<math.h>
#include<stdbool.h>
// nhap so N kiem tra xem phai so hoan hao khong 
const int max=1e6+7;// tao bien la hang so va co gia tri ko thay doi 
bool Prime[1000007];// viec dung bool se tiet kiem hon int vi chi chiem cos 1 byte
void sang(){
	for(int i=0;i<max;i++){
		Prime[i]=true;
	}
	Prime[0]=Prime[1]=false;
	for(int i=2;i<sqrt(max);i++){//chi xet den sqrt vi 1 so se co 2 nghiem  
		 if(Prime[i]){ 
		 	for(int j=i*i;j<max;j+=i){
		 		Prime[j]=false;
			 }
		 }
	}
} 
 int main(){
 	sang();
 	long long n;
 	scanf("%lld",&n);
 	for(int i=2;i<=31;i++){// nen dung 2-31 thay vi sqrt(n) se tiet kiem hon 
 		if(Prime[i]&&Prime[(int)pow(2,i)-1]){
 			if(pow(2,i-1)*(pow(2,i)-1)==n){
 				printf("YES");
 				return 0;
			 }
		 }
	 }
	 printf("NO");
 	return 0;
 }
 
 
 
 
 
 
