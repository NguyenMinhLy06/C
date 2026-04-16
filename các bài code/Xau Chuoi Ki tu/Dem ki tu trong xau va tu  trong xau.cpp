#include<stdio.h>
#include<string.h>
#include<ctype.h>
// nhap vao mot chuoi bat ki, dem so ky tu  va tu trong  cau do va in ra ket qua ra man hinh 
int main(){
	char a[100000];
	fgets(a,100000,stdin);
	a[strlen(a)-1]= '\0';
	int cnt=0;
	int n = strlen(a);
	for(int i=0;i<n;i++){
		if(a[i]==' '){
			cnt++;
		}
	}
	printf("%d\n",n-cnt);
	printf("%d",cnt+1);// cu 2 tu se co 1 khoang cach nen cnt+1
	
	return 0;
}

