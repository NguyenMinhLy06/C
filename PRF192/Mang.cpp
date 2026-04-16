// Mang
#include<stdio.h>

void nhapMang(int a[], int *n){
	printf("Nhap so luong cac phan tu  trong mang: ");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		scanf("%d",&a[i]);
	}
}
void inMang(int a[],int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}
int timMax(int a[],int n){
	int Max=a[0];
	for(int i=1;i<n;i++){
		if(a[i]>Max){
			Max=a[i];
		}
	}
	return Max;
}
void even(int a[],int n){
	for(int i=0;i<n;i++){
		if(a[i]%2==0){
			printf("%d ",a[i]);
		}
	}
}
int main(){
	int n;
	int a[100];
	nhapMang(a,&n);
	inMang(a,n);
	printf("\n %d",timMax(a,n));
	even(a,n);
	
}