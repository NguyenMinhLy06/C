// cpa phat dong 
#include<stdio.h>
#include<stdlib.h>
itn main(){
	int a[]={2,4,6-2};
	int i;
	for(int i=0;i<4;i++){
		printf("a[%d], add:%u, %u\n",i,a+i,&a[i]);
	}
	for(int i=0;i<4;i++){
		printf("a[%d], add:%u, %u\n",i,*(a+i),a[i]);
	}
	
	getchar();
}