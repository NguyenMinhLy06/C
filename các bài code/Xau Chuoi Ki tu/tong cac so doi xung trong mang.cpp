#include<stdin>
#include<math.h>
//tong cac so doi xung trong mang
bool check(int n){// ham tim so doi  
	int m=n;
	int tem=0;
	while(n){
		tem *=10;
		tem +=n%10;
		n /=10;
	}
	return tem==m;
}
int main(){
	int n;
	scanf("%d",n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	} 
	int sum=0;
	for(int i=0;i<n;i++){
	    if(check(a[i])){
	    	sum += a[i];
		}
	}
	
	printf("%d",sum);
}
