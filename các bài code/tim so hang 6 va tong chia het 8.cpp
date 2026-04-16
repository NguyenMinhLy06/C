#include<stdio.h>
#include<math.h> 
int check1(int n ){
	 while(n){
	 	if(n%10==6) return 1; 
	 	n/=10;
	 }
	 return 0;
}
int check2(int n){
	int sum=0;
	while(n){
		sum+=n%10;// 132%10 con 130 du 2  
		n/=10;
	}
	return sum % 8==0;// tra ve gia tri true neu dung dk
}
int main(){
	for(int i=1;i<=10000;i++){
		if(check1(i)==1&&check2(i)==1) printf("%d ", i);
	}
	return 0;
}



