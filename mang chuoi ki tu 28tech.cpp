//chuoi mang ki tu 28tech
#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h> 
//strlen(c) : dugn de diem so luong ki tu, tinh ca dau cach 
int main(){
	char a[100]="nguyen van nam";
    char b[100]={'a','b','c','d'};
	printf("%s\n",a,b);
	printf("%d",strlen(a));
	
}
 //cach nhap
//CACH 1: scanf("%s",n); khi khong co dau cach, tab , xuong dong
int main(){
	char a[10];
    scanf("%s",a);
	printf("%s\n",a);
	printf("%d",strlen(a));
	
}
//in tung ki tu 
int main(){
	char a[100];
    scanf("%s",a);
	for(int i=0;i<strlen(a);i++){
		printf("%c\n",a[i]);
	}
	
}




// cach 2:gets() va fgets()
int main(){
	char a[100];
    gets(a);
    printf("%s",a);
}

//neu nhap du thi cac ki tu du se luu ngoai vung nho khong hop le va bi loi

int main(){
	char a[100];
    scanf("%10s",a);// thi no chi nhan 10 ki tu cho du ban nhap nhieu hon 10
    printf("%s",a);
}

// cho mot xau ki tu  co khoang 1000 ki tu 
int main(){
	char a[1000];
}


// TROI LENH
//scanf se de lai dau enter nen khi gap gets se bi ngat 
 con gets se ko de lai dau enter nen khi phia tren gets la fgets hay gets thi khong can xu li troi lenh 
 
int main(){
	int x;
	scanf("%d",&x);
	// su dung getchar de doc1 ki tu tu ban phim 
	getchar();	
	char a[10005];
	gets(a);// khi gets gap phiem enter thi se dung 
	printf("%s",a);
	
}
//	fflush(stdin);// lam rong bo dem ( nguye hiem khong nen dung) 

int main(){
	int x;
	scanf("%d",&x);
	scanf("\n");// dung de xoa nhieu ki tu enter
	char a[10005];
	gets(a);// khi gets gap phiem enter thi se dung 
	printf("%s",a);
	
}

// khong nen dung gets thay vao do la dung fgets
int main(){
	char a[10];
	fgets(a,10,stdin);
	printf("%s\n",a);
}

// trong chuoi khis tu cuoi cung cua day la null ma asci la 0 
int main(){
	char a[10];
	printf("%d",a[strlen(a)]);
	}
int main(){
	char a[10]="NGUYEN MIN";
	printf("%c",a[strlen(a)-1]);
	}

// muon ngat chuoi 
int main(){
	char a[10]="NGUYEN MIN";
    a[6]='\0';
    printf("%c",a);
}

int main(){
	char a[100];
	fgets(a,20,stdin);
	a[strlen(a)-1]='\0';
	printf("%c",a[strlen(a)]);
	}




