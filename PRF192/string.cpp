//string
#include<stdio.h>
#include<string.h>
int main(){
//	char s1[21]="ABC";
//	char s2[15]="VietNam";
//	for(int i=0;i<21;i++){
//		printf("%c ",s1[i]);
//	}
//	printf("\n");
//	for(int i=0;i<15;i++){
//		printf("%d ",s2[i]);
//	}
		// ham strcpy
		
//		char source[]="Hi FPT";
//		char dest[20];
//		strcpy(dest,source);
//		printf("Source: %s",source);
//		printf("\nDestination: %s",dest);
//		return 0;
		
		// ham strcmp
		
		char s1[]="FPTU";
		char s2[]="fpt";
		char s3[]="FPTU";
		printf("Comparation of s1 and s2: %d\n", strcmp(s1,s2));
		printf("Comparation of s1 and s3: %d\n", strcmp(s1,s3));		
		printf("Comparation of s2 and s3: %d\n", strcmp(s2,s3));		
		
	}

