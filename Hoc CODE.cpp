// ghi chu tren 1 dong
/* ghi chu tren nhieu dong  */

// phan 1: dinh kem cac thu vien
#include<stdio.h>
//phan 2: khai bao bien , hang 
//phan 3: cac ham, phuong thuc 

#include<stdio.h>

int main(){
	printf("Hello Class!");
	return 0;
}



//Buoi 2 kieu du lieu trong C  
#include<stdio.h>
int main(){
	unsigned short tuoi;
	int so_tien;
	int so_tien=300000;
	char c='A';
	long dan_so=300000000000;
	double dien_tich;
	float dien_tich_tam_giac;
	float x1,x2;
	float a,b,c;
	
}

//Buoi3: xuat du lieu trong lap trinh C
//   \n: --> xuong dong 

#include<stdio.h>
int main (){
	printf("Bai 003 xuat du lieu ra man hinh\n");
	int x=5;
	printf("Gia tri x la:%d",x);
	float x1=3.1415555555;
	printf("Gia tri x1 la :%f",x1);
	printf("Gia tri x1 la :%.2f",x1);
	float x2=5.6;
	float x3=2.7;
	printf("x2=%.2f,x3=%.2f",x2,x3);
	char c='A';
	printf("\n%c",c);
	printf("\n%s",chuoi);
}
 
 
//buoi 4:Nhap du lieu tu ban phim 
// ham scanf()

#include<stdio.h> 
int main(){
	int x;
	float y;
	char z;
	//nhap vao ki tu 
    printf("nhap vao ki tu:");
    scanf("%c",&z);
    printf("ki tu da nhap la:%c",z);
    //luu y: khi nhap so o tren thi bam enter va enter duoc xem la 1 ki tu nen xay ra loi
    //ta se dem code nay len dau
    
    
    
    
	//nhap vao so nguyen
	printf("nhap vao gia tri cua x:");
	scanf("%d",&x);
	printf("\ngia tri x da nhap vao la:%d",x);
	
	//nhap vao so thuc
	printf("nhap vao so thuc y:");
	scanf("%f",&y);
    printf("so thuc y da nhap la :%.2f",y);
    
    //nhap vao ki tu 
    printf("nhap vao ki tu:");
    scanf("%c",&z);
    printf("ki tu da nhap la:%c",z);
    //luu y: khi nhap so o tren thi bam enter va enter duoc xem la 1 ki tu nen xay ra loi
    //ta se dem code nay len dau
    
    
    
    //nhap nhieu du lieu cung 1 hang:
    float x1,x2,x3;
    printf("nhap vao gia tri cua x1,x2,x3");
    scanf("%f%f%f",&x1 ,&x2 ,&x3 );
    print("x1=%f, x2=%f, x3=%f",x1 ,x2 ,x3 );
    
    
}
 //buoi5: cac phep toan co ban
 #include<stdio.h>
int main(){
	float a,b;
	printf("nhap vao gia tri a = ");
	scanf("%f",&a);
	printf("\n nhap vao gia tri b = ");
	scanf("%f",&b);
	float tong = a+b;
    printf("\n%.2f+%.2f=%.2f",a,b,tong);   
	float hieu = a-b;
    printf("\n%.2f-%.2f=%.2f",a,b,hieu);    
    float tich = a*b;
    printf("\n%.2f*%.2f=%.2f",a,b,tich);   
    float thuong = a/b;
    printf("\n%.2f/%.2f=%.2f",a,b,thuong);  
	
	//chia lay du se tra ve con so nguyen
    //ep kieu
	int r =(int)a % (int)b;
	printf("\n %.2f chia lay du %.2f=%.d",a,b,r) ;
	
	a++
	printf("\n a++=%.2f",a);
	b--
	printf("\n b--=%.2f",b); 
	
	//BÀI 6: PHÉP TOÁN ++ VÀ - - TRONG LaP TRiNH C

	
	int a=5;
	int b=5;
	printf("%d", a++);
	printf("\n");
	printf("\n %d",a);
	printf("\n");
	printf(" %d",++a);
	//ketqua 5 6 7 
	
}
 
 
 
 
 
 



