#include<stdio.h>
#include<math.h>
#include<stdlib.h>
/*
int main(){
	int mark;
	int reward=0;
	int noOfshirts=0;
	printf("Your mark:");
	scanf("%d",&mark);
	if(mark>7){
		reward = 500000;
		noOfshirts =2;
	}
	printf("Reward: %d, shirts: %d\n",reward,noOfshirts);
    system("pause");
	return 0;
}



 int main(){
	int soluong;
	scanf("%d",&soluong);
	int giatien;
	if(soluong<=3){
		giatien=soluong*120000;
	}else if(soluong<=6){
		giatien=3*120000+(soluong-3)*90000;
	}else if(soluong<=10){
		giatien=3*120000+3*90000+(soluong-6)*85000;
	}else{
		giatien=3*120000+3*90000+4*85000+(soluong-10)*70000;
	}
	printf("Number of T-shirts:%d \nMoney must be paid:%d",soluong, giatien);
	return 0;
}
*/
int main(){
	double num1, num2, result;
	char op;
	scanf("%lf %lf %c", &num1, &num2, &op);
	switch(op){
		case '+': 
			result = num1 + num2;
			printf("%lf", result);
			break;
		case '-': 
			result = num1 - num2;
			printf("%lf", result);
			break;
		case '*': 
			result = num1 * num2;
			printf("%lf", result);
			break;
		case '/': if(num2 == 0){
			printf(" sai roi ");
			break;
		}else{
			result = num1 / num2;
			printf("%lf", result);
			break;
		}
	}
	return 0;
}























