#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<stdbool.h>
//tim vi tri so hoan thien cuoi cung, neu mang khong co so hoan thien thi tra ve -1
//so hoan thien : 6:1 2 3 6
//                  1+2+3=6
//no la so hoan hao

// sang so nguyen to 
bool Prime[1000007]
void sangnt(int n){
	for(int i=0;i<n;i++) Prime[i]=true;
	Prime[0]=Prime[1]=false;
	for(int i=2;i<sqrt(n),i++){
		if(Prime[i]){
			for(int j=i*i;j<n;j+=i){
				Prime[j]=false;
			}
		}
	}
}



bool check(int n){
      int sum=1;
      if(n<=1) return false;
      for(int i=2;i<=sqrt(n);i++){
      	if(n%i==0){
      		if(i*i==n){
      			sum+=i;
			  }else{
			  	sum+=i+n/i;
			  }
		  }
	  }
	  return sum==n;
}


int solve(int *a,int n){
	int res =-1;
	for(int i=0;i<n;i++){// tinh tu vi tri 1
		if(check(a[i])){
			res=i+1;
		}
	}
	return res;
}

int main(){
	int n;
	scanf("%d \n",&n);
	int *a =(int*)calloc(n,sizeof(a[0]));
	for(int i=0;i<n;i++){
		scanf("%d",(a+i));
	}
	printf("%d",solve(a,n));\
	return 0;
} 

