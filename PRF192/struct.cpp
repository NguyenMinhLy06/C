#include<stdio.h>
#include<string.h>
//struct evenDate{
//	int Day;
//	int month;
//	int year;
//};
typedef struct{
	int day;
	int month;
	int year;
}evenDate;
struct person{
	char name[20];
	int age;
};

int main(){
	evenDate ev1;
	ev1.day=6;
	ev1.month=1;
	ev1.year=2025;
	
	// or: Declare and Initialization
	evenDate ev2={13,05,2025};
	evenDate ev3;
	printf("Day of the first event: %d-%d-%d",ev1.day,ev1.month,ev1.year);
	printf("\nDay of the first event: %d-%d-%d",ev2.day,ev2.month,ev2.year);
	printf("\nEnter Day:");
	scanf("%d",&ev3.day);
	printf("\nEnter Month:");
	scanf("%d",&ev3.month);
	printf("\nEnter Year:");
	scanf("%d",&ev3.year);
	
	struct person family[3];
	strcpy(family[0].name,"Jone"); family[0].age=20;
	strcpy(family[1].name,"Sara"); family[1].age=18;
	strcpy(family[2].name,"David"); family[2].age=38;
	printf("\nFather->Name: %s, Age: %d",family[0].name,family[0].age);
	printf("\nFather->Name: %s, Age: %d",family[1].name,family[1].age);
	printf("\nFather->Name: %s, Age: %d",family[2].name,family[2].age);
	
}










