//Mang1 chieu
#include<stdio.h>
#include<math.h>
#include<stdbool.h>
void inra(int a[],int n){
	for(int i=0;i<n;i++){
		printf("a[%d]=%d\n",i,a[i]); 
	}
}
int main(){
	int n;
	scanf("%d \n",&n);	
     int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
		 
	}
	inra(a,n);	
	return 0;
}


//tim gia tri max


 int maxvalue(int a[],int n ){
 	int res=a[0];
 	for(int i=1;i<n;i++){
 		if(res<a[i]){
 			res=a[i];
		 }
	 }
 }
 int main(){
	int n;
	scanf("%d \n",&n);	
    double a[n];
	for(int i=0;i<n;i++){
		scanf("%lf",&a[i]);
		 
	}
	printf("%g",maxvalue(a,n));	
	return 0;
}
 
 
 
 
 
 
  
