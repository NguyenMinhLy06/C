#include<stdio.h>
#include<math.h>
int main(){
	int n;
	int i,sum=0;
	printf("Enter n= ");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		sum+=i;
	}
	printf("Sum=%d",sum);
	return 0;
}
cach viet khac
/* i=1;
for(;i<=n;){
	sum+=i;
	i++;
}



int main(){
	int n;
	scanf("%d",&n);
	printf("tong tu 1 den n:%d",n*(1+n)/2);
	return 0;
}
*/
int main(){
	long long n;
	int mul=1;
	scanf("%lld",&n);
	for(int i=n;i>=1;i--){
		mul*=i;
	}
	printf("N!= %lld",mul);
}




















