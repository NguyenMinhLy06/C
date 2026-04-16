#include<stdio.h>
void input(int *n){
	printf("Nhap N:");
	scanf("%d",n);	
}
int main(){
	int n;
	input(&n);
	printf("N sau khi nhap: %d",n);
	
}
