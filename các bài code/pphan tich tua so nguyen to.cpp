#include<stdio.h>
#include<math.h>
// phan tich thua so nguyen to 
int main(){
	int n;
	scanf("%d",&n);
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			int cnt=0;
			while(n%i==0){
				cnt++;
				n/=i;
			}
			int check=1;
			if(!check){
					printf(" * ");
			}
			printf("%d^%d ",i,cnt);
			check=0;
		}
	}
	if(n>1){
			printf("%d^1",n);
		}0
}
