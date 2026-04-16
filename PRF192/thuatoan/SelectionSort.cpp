//ASCSelectionsort
#include<stdio.h>
void SelectionSort(int a[],int n){
	int mindIndex;
	for(int i=0;i<n;i++){
	    int mindIndex =i;
		for(int j=i+1;j<n;j++){
			if(a[mindIndex]>a[j]){
				int temp=a[mindIndex];
				a[mindIndex]=a[j];
				a[j]=temp;
			}
		}
	}
}

int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	SelectionSort(a,n);
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}