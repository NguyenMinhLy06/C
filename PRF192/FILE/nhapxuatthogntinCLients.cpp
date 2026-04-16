#include<stdio.h>
#include<stdlib.h>

void inputCLients(FILE *f,char *fielname);
void printfClients(FILE *f, char *filename);


void inputClients(FILE *f, char *filename){
	if((f=fopen(filename,"w"))==NULL){
		puts("FILE could not be opened");
	}else{
		puts("Enter the account , name , balance.");
		puts("Enter EOF(Ctrl+Z) to end input.");
		printf("%s","#");
	}
	unsigned int account; // account number
	char name[30];        // account name
	double balance;       // account balance
	
	scanf("%u%29s%lf",&account, name,&balance);
	
	while(!feof(stdin)){
		fprintf(f,"%d %s %.2lf\n",account,name,balance);
		printf("%s","#");
		scanf("%u%29s%lf",&account, name,&balance);
	}
	fclose(f);
}
void printfClients(FILE *f, char *filename){	
	if((f=fopen(filename,"r"))==NULL){
		puts("FILE could not be opened");
	}else{
	unsigned int account; // account number
	char name[30];        // account name
	double balance;       // account balance
	
	printf("%-10s%-13s%s","Account","Name","Balance");
	fscanf(f,"%d%29s%lf",&account, name,&balance);
	
	while(!feof(f)){
		printf("%-10d%-13s%7.2lf\n",account,name,balance);
		fscanf(f,"%d%29s%lf",&account, name,&balance);
	}
	}
	fclose(f);
	
}


int main() {
    FILE *f;
    inputClients(f,"clients.txt");
    printf("\n--- DA LUU XONG, BAY GIO SE DOC FILE VA IN RA MAN HINH ---\n\n");
    printfClients(f,"clients.txt");
    
    return 0;
}
	
	
	
	
