//thu vien
// la cac ham duoc viet san va duoc dong goi duoi dang .h
#include<stdio.h>
#include<stdlib.h>
// abs() int abs(int); , labs() long labs(long) , llabs() long long llabs(long long);
// int rand(void); ham random
int main(){
	int i;
	for(i=0;i<10;i++){
		printf("\nRandom number %d is %d",i+1,rand());
	}
	return 0;
}
