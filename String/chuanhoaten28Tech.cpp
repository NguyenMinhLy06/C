// chuan hoa ten 28tech 
#include<stdio.h>
#include<string.h> 
#include<ctype.h> 
// lam viec voi mang 2 chieu 
//NgUyen VAN aN
//
//Nguyen
//Van
//An

void chuanhoa(char c[]){
	c[0]=toupper(c[0]);
	for(int i=1;i<strlen(c);i++){
		c[i]=tolower(c[i]);
	}
}


int main(){
	int t; // so lenh test case
	scanf("%d",&t);
	getchar();
	while(t--){
		char c[1000],a[20][50];
		int n=0;
		fgets(c,sizeof(c),stdin);
		c[strcspn(c,"\n")]='\0';// strcspn se tim vi tri cua \n dau tien trong chuoi va tra ve index cua no
		char *token =strtok(c," ");// ham nay de tach mot chuoi lon thanh cac chuoi nho hon coi la token
		// dua tren cac ki tu phan cach (delimiters) vi du khoang trang dau phay gach ngang 
		
		while(token != NULL){// ham strtok se trar ve NULL khi di het chuoi va khong con tu nao de tach nua  
			strcpy(a[n],token); ++n;	
			// QUAN TR?NG: Ph?i có d?ng này ð? l?y t? ti?p theo
            token = strtok(NULL, " ");
		}
		for(int i=0;i<n;i++){
			chuanhoa(a[i]);
			printf("%s",a[i]); //  them cach sau %s neu test case ko chac thi se co dau cach sau chu cuoi Nguyen Van Manh ;
			if(i!=n-1){
				printf(" ");// de xu li va bo dau cach cuoi cung cua ten Nguyen Van Manh;
			}
		}
		printf("\n");
	}
}














