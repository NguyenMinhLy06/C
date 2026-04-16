#include<stdio.h>
#include<string.h>
struct accountCustomer{
	int accountNumber;
	char accountType[20];
	char accountHolderName[40];
	double balance;
};
typedef struct accountCustomer CT;

void chuanHoaChuoi(char x[]) {
    x[strcspn(x, "\n")] = 0;
}
void xoaDem() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void inputCustomer(CT &ct){
	printf("\nAccountNumber: ");
	scanf("%d",&ct.accountNumber);
	printf("\nAccountType: ");
	xoaDem();
	fgets(ct.accountType,sizeof(ct.accountType),stdin);
	chuanHoaChuoi(ct.accountType);
	printf("\nAccountHolderName: ");
	fgets(ct.accountHolderName,sizeof(ct.accountHolderName),stdin);
	chuanHoaChuoi(ct.accountHolderName);
	printf("\nBalance: ");
	scanf("%lf",&ct.balance);
}
void outputCustomer(CT ct){
	printf("\nAccountNumber:%d \nAccountType:%s \nAccountHolderName:%s \nBalance:%g ",
	ct.accountNumber,ct.accountType,ct.accountHolderName,ct.balance);
}

void inputDS(CT ds[],int &n){
	do{
		printf("Nhap vao so luong Customer: ");
		scanf("%d",&n);
	}while(n<=0);
	for(int i=0;i<n;i++){
		printf("\nNhap vao Customer %d:", i + 1);
        inputCustomer(ds[i]);
	}
}
void outDS(CT ds[], int n){
	for(int i=0;i<n;i++){
		printf("\nCustomer %d:", i + 1);
	}
	for(int i = 0; i < n; i++) {
     outputCustomer(ds[i]);
     printf("\n");
    }
}
int main(){
	struct accountCustomer ct;
	CT ds[100];
	int n;
	inputDS(ds,n);
	outDS(ds,n);
	
}