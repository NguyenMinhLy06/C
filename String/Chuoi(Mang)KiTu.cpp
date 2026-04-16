// CHUOI (MANG) KI TU 	

1.Chuoi ki tu 
trong C de luu tru chuoi ki tu ban su dung mang char,co nhieu ten goi de goi mang ki tu 
vidu: Xau ki tu , mang ki tu , chuoi ki tu 
   Xau ki tu la mot day cac ki tu duoc ket thuc boi cac ki tu null('\0').
    
   ban co the khai bao mang ki tu bang cach gan mot chuoi duoc dat trong dau nhay kep hoac liet ke  tung ki tu 
   cua chuoi 

chu y: trong moi ngon ngu. khi lam viec voi chuoi se dat trong dau nhay KEP, ki tu trong dau nhay DON

2.Nhap Xuat Chuoi Ki Tu
 .cach binh thuong 
int main(){
 int a[100];
 char c[100];
 for(int i=0;i<=100;i++)
 scanf("%c",&c[i]); 
 return 0;
}
 .cach2
int main(){
char c[]="NguyenMinhLy-Top1FPT";// khi khai bao "" trinh bien dich se tu dong them \0 cho ban de ngat khai bao  
char d[]={'M','I','N','H','L','Y','\0'};// khi dung '' khi khai bao thu cong thi phai tu them \0
printf("%s\n",c);
printf("%s\n",d);

}


  
*/\
#include<stdio.h>
#include<math.h>
#include<string.h> 
// in ra ki tu trong chuoi
 int main(){
char c[]="NguyenMinhLy-Top1FPT";
printf("%c",c[6]);
return 0;
}
 
// de biet so luong ki tu  trong xau ta su dung ham strlen() torng thu vien string.h,
// chu y: ki tu null o cuoi xau khong duoc tinh la mot ki tu trong xau khi su dung ham strlen()

int main(){
char c[]="NguyenMinhLy-Top1FPT";
int n=strlen(c);
printf("Kich Thuoc Chuoi La: %d",n);
return 0;
}
 
 
int main(){
char c[]="NguyenMinhLy-Top1FPT";
int n=strlen(c);
printf("Kich Thuoc Chuoi La: %d",n);
for(int i=0;i<strlen(c);i++){
	printf("c[%d]=%c\n",i,c);
}
printf("In chuoi lat nguoc");
for(int i=strlen(c);i>=0;i--){
	printf("%c",c[i]);
}
return 0;
}
 
 
Nhap chuoi ki tu tu ban phim co 2 truong hop:
1.khong co dau cach 
su dung ham scanf voi dac ta la %s
==>vi trong scanf thi dau cach va enter duoc xem la ket thuc nhap du lieu


int main(){
	char c[100];
	scanf("%s",&c);
	printf("chuoi vua nha la: %s", c);
	// neu nhap " Minh Ly"
	// thi chi in ra Minh vi den khoang cach la dung
	return 0;
} 
2. de nhap chuoi co dau cach trong C ngta dung 
gets() hoac fgets(): hai ham nay se nhap het noi dung tren 1 dong cho toi khi gap dau enter(xuong dong)
Nen su dung fgets() se an toan hon gets()

int main(){
	char c[1000];
	printf("nhap xau ki tu :");
	gets(c);// biet chu khong nen dung 
	printf("xau ki tu vua nhap :%s\n",c);	
	return 0;
}

  Cu phap fgets():fgets(c,nums,stdin)
  trong do: c  la mang ki tu
            nums  la so luong to da ma ban muon nhap
            sdtin  la luong vao tu ban phim 
            
 int main(){
 	char c[1000];
 	printf("Nhap xau ki tu :");
 	fgets(c,1000,stdin);
 	"Nguyen Minh Lye"
 	printf("xau ky tu vua nhap :%s",c);// khong co \n nhung van xuong hang: vay se co ki tu enter cuoi chuoi
 	printf("so luong ky tu trong xau :%d\n",strlen(c));
 	printf("ki tu cuoi cung trong xau co ma ASCII:%d\n",c[strlen-1]);// 10: vay no la ki tu enter
 	// xoa ki tu enter
 	c[strlen(c)-1]='\0';
 	printf("chuoi sau khi xoa enter:\n");
 	printf("xau ki tu vua nhap :%s\n",c);
 	printf("so luong ki tu trong xau :%d\n",strlen(c));
 	printf("ki tu cuoi cung trong xau co ma ASCII:%d\n",c[strlen-1]);//101
 }

3.Xu li troi lenh 
khi nhap chuoi ki tu co dau cach bang ham gets hoac fgets thi doi khi ban se xay ra truong hop ban chua kip
nhap noi dung cho chuoi thi cau lenh da duoc bo qua 
xxem xet vi du sau
#include <stdio.h>
#include <string.h>
#include<ctype.h>

int main() {
    int n;
    char c[1000];
    printf("Nhap n : ");
    scanf("%d", &n);
    printf("Nhap xau ky tu : ");
    gets(c); // hoac fgets
    // no se bo qua buoc nhap gets
    nguyen nhan: khi dugn scanf de nhap bien n va scanf khogn xu ly ki tu xuong dong sau khi nhap nen day xuong 
    bo nho dem va khi gets thif thay enter nen lay luon va  gets khi thay enter la dung luon
	gets
	khi nhap bien n va bam enter thi bien enter tu nhap vao gets va ket thuc cau lenh 
    printf("So vua nhap : %d\n", n);
    printf("Chuoi vua nhap : %s\n", c);
    printf("Chieu dai cua chuoi vua nhap : %d\n", strlen(c));
    
    return 0;
}
 scanf se de lai dau enter nen khi gap gets se bi ngat 
 con gets se ko de lai dau enter nen khi phia tren gets la fgets hay gets thi khong can xu li troi lenh 
 
 
 
 
 cach xu ly 
    cach 1:
    	dung ham getchar() de doc  1 ky tu tu ban phim, ham nay se doc phim enter thua 
    	
 int main() {
    int n;
    char c[1000];
    printf("Nhap n : ");
    scanf("%d", &n);
    printf("Nhap xau ky tu : ");
    getchar(); // chi luu duoc 1 gia tri cach hoac enter 
    gets(c); // hoac fgets
    gets: se giu lai khogn giu lai\n(khogn nen dung gets vi khong an toan va nos da bi -loai khoai c11)
	sgets: se chua luon \n trong chuoi neu con chuoi  
    printf("So vua nhap : %d\n", n);
    printf("Chuoi vua nhap : %s\n", c);
    printf("Chieu dai cua chuoi vua nhap : %d\n", strlen(c));
    
    return 0;
}
    cach 2: cau lenh scanf("\n")
    	cau lenh nay se bo qua moi ky tu la dau cach va enter cho toi khi ban nhap ki tu khac dau cach va enter 
    	vi the neu ban nhap so bang scanf sau do du thua cac dau cach hoac rat nhieu ki tu enter sau ham scanf
    	thi cau lenh nay se giup ban loai bo toan bo
    	
  int main() {
    int n;
    char c[1000];
    printf("Nhap n : ");
    scanf("%d", &n);
    printf("Nhap xau ky tu : ");
   scanf("\n");
    gets(c); // hoac fgets
    gets: se giu lai khogn giu lai\n(khogn nen dung gets vi khong an toan va nos da bi -loai khoai c11)
	sgets: se chua luon \n trong chuoi neu con chuoi  
    printf("So vua nhap : %d\n", n);
    printf("Chuoi vua nhap : %s\n", c);
    printf("Chieu dai cua chuoi vua nhap : %d\n", strlen(c));
    
    return 0;
}
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
