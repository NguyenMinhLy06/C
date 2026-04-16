//kiem tra so nguyen N co dang 2 mu hay khong
#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool check(int n){
	if(n==0){
		return false;
	}
	if(n==1){
		true;// vi 2 mu 0 bang 1
	}
	if(n%2 != 0){
		return false;
	}else{
		while(n!=1){//chu y: neu nhap so 0 thi dk dung va vong lap chay mai ko ngung nen se co them cau lenh if
			 
			 if(n%2!=0){
			 	return false;
			 }
			  n/=2;
		}
		return true;
	}
} 
int main(){
	int n;
	scanf("%d",&n);
	printf("%s",(check(n)==true  ? "Yes":"No" ));
	return 0;
}





