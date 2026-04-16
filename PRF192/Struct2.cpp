#include<stdio.h>
#include<string.h>
struct student{
	int id;
	char name[20];
	char grade;
};
void printStudent(struct student st1){
	
}
void xoaBoNhoDem() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main(){
	struct student st1;
	printf("Enter Student1 ");
	printf("Id: ");
	scanf("%d",&st1.id);
	printf("Name:");
//	scanf("\n");
    xoaBoNhoDem();
	fgets(st1.name,sizeof(char),stdin);
	
}