//binary search
#include<stdio.h>
int binarySearch(int a[], int n ,int x){
	int left=0;
	int right=n-1;
	while(left<=right){
		int mid=left+(right-left)/2;
		if(a[mid]==x) return mid;
		if(a[mid]<x) left= mid+1;
		else right= mid-1;
	}
	return -1;
}
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
    int x;
    printf("so x can tim trong mang la: ");
    scanf("%d",&x);
    printf("vi tri so can tim trong mang la: %d",binarySearch(a,n,x));
    
}













