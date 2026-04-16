// Kiem tra so chinh phuong
#include<stdio.h>
#include<math.h>
void scp(int n){
	int tem = sqrt(n);
if(tem*tem==n){
   printf("%d la so chinh phuong",n);
}else{
	printf("%d la so khong la so chinh phuong",n);
}
} 
int main(){
	int n;
	scanf("%d",&n);
	scp(n);
	return 0;
} 

