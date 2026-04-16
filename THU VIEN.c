//thu vien
// la cac ham duoc viet san va duoc dong goi duoi dang .h
#include<stdio.h>
#include<stdlib.h>
// abs() int abs(int); , labs() long labs(long) , llabs() long long llabs(long long);
// int rand(void); ham random
/*
int main(){
	int i;
	for(i=0;i<10;i++){
		printf("\nRandom number %d is %d",i+1,rand());z
	}
	return 0;
}*/
int main(){
	int i;
	double x, a=3.0,b=100.0;
	for(i=0;i<10;i++){
		x=a+((double)rand()/RAND_MAX*(b-a));
		printf("\nRandom number %d is %.2lf",i+1,x);
	}
	return 0;
}

int main(){
	int i;
	srand(time(NULL));
	for(i=0;i<10;i++){
		printf("Ramdom number %d is %d\n",i+1,rand());
	}
	return 0;
}

















