// tong cua 1/1+1/2+....1/n
#include<stdio.h>
double tong(int n){
	double sum=0;
	for(int i=1;i<=n;i++){
		sum+=1.0/i;
	}
	return sum;
}


int main(){
	printf("Nhap n (n > 0): ");
	int n;
	scanf("%d",&n);
	if(n <= 0) {
        printf("Vui long nhap n > 0\n");
    }else{
	printf("%.3lf",tong(n));
    }
    return 0; 
} 
