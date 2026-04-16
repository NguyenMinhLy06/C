//Mang 2 chieu
#include<stdio.h>
#include<math.h> 
//cah khai bao 

int main(){
	int n,m;
	printf("Nhap so luong hang va cot cua ma tran:");
	scanf("%d%d",&n,&m);
	int a[n][m]; 
	//dataType ArrayName[x][y];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		scanf("%d",&a[i][j]);
	}
	} 
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			printf("%d",a[i][j]);
		}
	}
}
// cach khai bao 2
long long a[2][3]={{1,2,3}{4,5,6}};
for(int i=0;i<2;i++){
	for(int j=0;j<3:j++){
		printf("%lld ",a[i][j]);
		printf("\n");
	}
}

int main(){
	int n,m;
	printf("Nhap so luong hang va cot cua ma tran:");
	scanf("%d%d",&n,&m);
	int a[n][m]; 
	//dataType ArrayName[x][y];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		scanf("%d",&a[i][j]);
	}
	} 
	int res=-1e9;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(a[i][j]>res){
				res = a[i][j];
			}
		}
	}
	printf("%d",res);
}




// ham nguyen to
int nt(int n){
	for(int i=2;i<sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return n>1;
} 


int main(){
	int n,m;
	printf("Nhap so luong hang va cot cua ma tran:");
	scanf("%d%d",&n,&m);
	int a[n][m]; 
	//dataType ArrayName[x][y];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		scanf("%d",&a[i][j]);
	}
	} 
	int cnt=0;
	
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			
			if(nt(a[i][j])){
				cnt++;
			}
			
		}
	}
	printf("%d",cnt);
}



//luu y bo nho 
//vidu
a[1000][1000]
int main(){
	//meo: khai bao ngoai ham main thi se ko bi tran bo nho 
}



void nhap(int a[][100],int n, int m){
	for(int i=0,i<n,i++){
		for(int j=0,j<m,j++) scanf("%d",&a[i][j]);
		
	}
}

// phai khai bao it nhat cot



// thanh thao cac baif toan
// kiem tra tinh chat  cua cac phaan tu trong mang  2 chieu 
// lam viec  voi cac  phaan tu tren hang ,cot
//lam viec voi mam tran tren , ma tran  duoi , duong cheo chinh , duong cheo phu 
// ma tran xoay oc 
// tong , hieu, tich,... 
// quy hoach , tim duong di 
 


int main(){
    int a[10]={1,2,3,4,5,6,7,8,9,10}
    printf("%d",a);//a la mot hang con tro 
    printf("Dia chi cua  phan tu a[0];%d\n",&a[0]);
    return 0;
} 





int main(){
    int a[10]={1,2,3,4,5,6,7,8,9,10}
    int *b=a;
    for(int i=0;i<10;i++){
    	printf("%d",b[i]);
	}
    return 0;
} 



//a+1 la con tro
//&a[i] = a+i
//a[i]  = *(a+i)
int main(){
    int a[5];
   // for(int i=0;i<10;i++){
   // 	scanf("%d",&a[i]);
//	}
for(int i=0;i<10;i++){
    	scanf("%d",a+i);
	}
	
    return 0;
} 





//doi vi tri con tro cua mang
 int main(){
 int a[5]={1,2,3,4,5}
 nt *ptr = a;
 ++ptr;
 printf("%d",*ptr);// prt se tro den o thu 2 trong mang
 
--ptr;
 printf("%d",*ptr);// prt se tro den o thu 1 trong mang
 
ptr+=3;
printf("%d",*ptr);// prt se tro den o thu 4 trong mang

}



// cap phat dong(Dynamic) :xin cap thêm bo nho RAM trong khi chuong trinh dang chay
//binhf thuong mang se dc luu trong bo nho stack nho nen de tran bo nho 
//luu vao heap rong hon
//calloc

int main(){
	dataType *pointerName=(tyoe_cast*) malloc(sizeo_of_buty);
	//mot mang co 1tr  phan tu int
	 
	int *ptr= (int*)malloc(1000000 * sizeof(int)) ;//4tr byte
	// sau khi cap phat dong ptr co the su dung binh thuong
	n=5;
	for(int i=0;i<n;i++){
		scanf("%d",ptr[i]);
	}
	free(ptr);//giai phong bo nho xin cap phat
}


malloc() / calloc(): Dùng de "ði cho" mua bo nho.

realloc(): Dùng ð? thay ð?i kích thý?c vùng nh? ð? mua (noi r?ng ho?c thu h?p).

free(): Tr? l?i b? nh? cho he thong (c?c k? quan tr?ng).




























