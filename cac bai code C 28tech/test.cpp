#include<stdio.h>

int checknt(int n){
	for(int i=2;i<n;i++){
		int cnt=0;
		if(n%i==0){
			cnt+=1;
			if(cnt==2) return 0;
		}
	}
	return 1;
	
	
	
}
int main(){
	int n;
	scanf("%d",&n);
    int sum=0;
    for(int i=2;i<n;i++){
    	if(checknt(i)){
    		sum+=i;
		}
	}
	printf("%d",sum);
}
