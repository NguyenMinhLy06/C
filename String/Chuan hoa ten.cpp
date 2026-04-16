//// chaun hoa ten 
//#include<stdio.h>
//char* lTrim(char s[]);
//char*
//int main(){
//	char name[20];
//	gets(name);
//}
//char* lTrim(char name[]){
//	int i=0;
//	while(name[i]==' '){
//		i++;
//	}
//	if(i>0){
//		strcpy(&name[0],&name[i]);
//	}
#include <stdio.h>
#include <string.h>
#include <ctype.h>  // Thu vien de dung ham tolower, toupper

// Khai bao cac ham con
char* lTrim(char s[]);
char* rTrim(char s[]);
char* trim(char s[]);
char* nameFormat(char s[]);

int main() {
    char name[100];
    
    printf("Nhap ten can chuan hoa: ");
    gets(name); // Nhap chuoi co khoang trang
    
    // Thuc hien chuan hoa qua cac buoc
    nameFormat(name);
    
    printf("Ten sau khi chuan hoa: |%s|\n", name);
    
    return 0;
}

// 1. Xoa khoang trang o dau chuoi
char* lTrim(char s[]) {
    int i = 0;
    while (s[i] == ' ' || s[i] == '\t') i++;
    if (i > 0) {
        memmove(&s[0], &s[i], strlen(s) - i + 1);
    }
    return s;
}

// 2. Xoa khoang trang o cuoi chuoi
char* rTrim(char s[]) {
    int n = strlen(s);
    while (n > 0 && (s[n-1] == ' ' || s[n-1] == '\t')) {
        s[n-1] = '\0'; // Dat ky tu ket thuc chuoi som hon
        n--;
    }
    return s;
}

// 3. Xoa khoang trang thua o giua (2 khoang trang thanh 1)
char* trim(char s[]) {
    lTrim(s);
    rTrim(s);
    int i, j;
    for (i = 0; i < strlen(s); i++) {
        // Neu thay 2 khoang trang lien tiep
        if (s[i] == ' ' && s[i+1] == ' ') {
            // Dich toan bo phan con lai sang trai 1 don vi
            memmove(&s[i], &s[i+1], strlen(s) - i);
            i--; // Kiem tra lai vi tri nay sau khi dich
        }
    }
    return s;
}

// 4. Chuan hoa chu hoa, chu thuong
char* nameFormat(char s[]) {
    trim(s); // Xoa het khoang trang thua truoc
    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        if (i == 0 || (i > 0 && s[i-1] == ' ')) {
            // Neu la ky tu dau tien hoac sau khoang trang -> Viet hoa
            s[i] = toupper(s[i]);
        } else {
            // Cac ky tu con lai -> Viet thuong
            s[i] = tolower(s[i]);
        }
    }
    return s;
}