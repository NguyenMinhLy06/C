// mang danh dau (Frequency Array ho?c Counting Array)
//cho mang so nguyen khong am gon n phan tu, thuc hien diem tan suat xuat hien cua cac phan tu va in theo mau 
//in ra theo thu tu tu nho nhat den lon nhat sau do bo trong 1 hang va in ra tuan suat theo thu tu trong mang 
// 0<N<10e7 
/* 8
2 1 2 3 4 8 2 3 
1 1 
2 3 
4 1 
8 1 

2 3
1 1 
3 2 
4 1 
8 1
 
*/


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
// mang danh dau 
int mark[10000000+7];

 
 void sort(int *a,int n,bool op){//true: tang, false:giam 
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(op==true){
				if(a[j]>a[j+1]){
					int tem=a[j]; 
					a[j]=a[j+1];
					a[j+1]=tem;
				}
				}else{
					if(a[j]<a[j+1]){
					int tem=a[j]; 
					a[j]=a[j+1];
					a[j+1]=tem;
					
				}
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
	for(int i=0;i<n;i++){
		mark[a[i]]++;
	}
	 sort(a,n,true);
	 for(int i=0;i<10000000+7;i++){
	 	if(mark[i] != 0){
	 	printf("%d %d\n",i,mark[i]);
	 	mark[a[i]]=0; 
	 }
}





return 0;
}
























