// tong cua 1/1+1/2+....1/n
#include<stdio.h>
int main(){
	int a[]={1,2,3,4};
	int i=0,s=0;
	for(;a[i];++i)
	s+=a[i];
	printf("%d",s);
	
} 
