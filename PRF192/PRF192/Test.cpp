#include <stdio.h>
#include<time.h>
#include<math.h>
int mian(){
	int i,n=1;
	double x=1.5;
	time_t t1=time(NULL);
	for(i=0;i<1000000000;i++){
		x=x+1;
		x=sqrt(x);
	}
	time_t t2=time(NULL);
	double dt =difftime(t2,t1);
	printf("cose of 1 billion real number adding :%lf second",dt);
	return 0;
}













