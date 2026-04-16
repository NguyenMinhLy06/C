#include<stdio.h>
#include<math.h>
int main(){
    double a,b,c;
    scanf("%lf%lf%lf",&a,&b,&c);
    double tong=(a+b+c)/3;
    if(tong>=9){
       printf(" A");
    }else if (tong>=7){
       printf(" B");
    }else if (tong>=5){
     printf("C");
    }else{
     printf(" F");
    }
    
    
    return 0;
}//28 tech 
#include<stdio.h>

/*
// so nguyen
//(1byte=8bit)
int : 4byte =32bit
long long :8 byte=64bit
// so thuc
float: 4byte
double: 8byte
//ki tu 
char : 1byte
*/


int main(){
   // Kieu_du _lieu  ten_bien;(chu cai , chu so , dau gach duoi, ki tu dau tien ko duoc la so,
   //cac ten ko duoc trung voi keyword trong C(char,int.., khogn dai hon 31 ki tu)
   
  //int:%d
  //	long long : %lld
  //float: %f
  //double:%lf
  //char:%c 
     int a =1000 ;// declare :khai bao 1 bien a co kieu du lieu la int
    print("%d",a);
     long long dien_tich=3857385735783583;
	printf("%lld",dien_tich);    
	float dientich=10.23423;
	printf("%.2f",dientich);      
	double tich=8.324234;
	printf("%.2lf",tich);
	char ki_tu= 'W';//ki_tu=W
	printf("%c",ki_tu);
	
	int a=100, b=200, c=300;
	printf("%d ",a);
	printf("%d ",b);		 
	printf("%d ",c);
	// dau cach sau %d de cac bien ko dinh lai voi nhau
	// \n de xong dong
	
	
	//de nhap du lie vao bien
	scanf("%d",&a);//%la toan tu dia chi
	printf("gia tri cau bien a vua nhap la :%d",a);
	int a,b,c:
		scanf("%d%d%d",&a,&b,&c);
	   
	   
	  
	   int a=300,b=200;
	   int tong = a+b;
	   int hieu = a-b;
	   int tich =a*b;
	   float  thuong  = (float)a / b;// cach 2: 1.0*a/b;
	   int du =a % b;
	   printf("Tong: %d, Hieu: %d,  Tich:%d ,Thuong :%.2f, Du:%d",tong, hieu, tich,thuong,du);
	   
	      int a=1000000000,b=10000000000;
	    long long tich =(long long)a*b;// no se sai khi thuc hien phép toán vì a,b v?n là int nên phai ep kieu
		 // cach 2 : 1ll*a *b;
	    printf("tich:%lld",tich);
	    
	    int a=100;
	    a++;// tang a len 1 don vi
	    --a;// giam truoc
	    ++a;// tang truoc
	    a--;// giam sau
	    printf("%d",a);
	    
	    
	    
	    
	    int a=100;
		int b=200;
		a=a+b;//a= 100+200=300
	    a+=b; // cach nay se ngan hon
	    
	    a+=b// a=a+b
		a-=b// a=a-b
		a*=b//a=a*b
		a/=b// a=a/b
		a%=b//a=a%b
		// DUNG KIEU DU LIEU INT THAY CHO KIEU DU LIEU DUNG SAI
		//	TRONG NGON NGU C : 0 LA SAI VAF TAT CAC SO KHAC 0 LAF DUNG 
	     5==3 // sai 0
	     5>3 // dung 1
	     
	     
	     int a=100, b=200;
	     int KQ	= a<b;
	     printf("%d",KQ);
	    
	    
	    //cac toan tu &&,||,! pho bien
	    //cac toan tu hoc them sizeof,comma,ternary,operator
	    
	    
	    
	    
	    //Cau Truc Re NhaNH 
	    //cau lenh 
	    int test =6;
	    if(test>5){
	    	//code
		}
	    //code after if
	    
	    #include<stdio.h>
       #include<math.h>
    int main(){
    	printf("nhap so kiem tra chan le:");
    	int n;
    	 scanf("%d",&n);
    	 if((n%2)==0){
    	 	printf("N la so chan!");
		 }
		 printf("so le");
		 return 0;
		 
		 
		 
		  #include<stdio.h>
       #include<math.h>
 int main(){
 	printf("kiem tra so co nam trong 50-100 hay khong:");
 	
 		int n;
 		scanf("%d",&n);
 		if((n>=50)&&(n<=100)){//neu co 1 cau lenh thif co the bo ngoac nhon{}
 			printf("nam trong khoan 50-100");
		 }
		 printf("nam ngoai 50-100");
 }
 
 
 
 
     #include<stdio.h>
       #include<math.h>
 //KIEM TRA NAM NHUAN( LA NAM CHIA HET CHO 400 HOAC CHIA HET CHO 4 VA KHONG CHIA HET CHO 100)
 
 int main(){
 	int n;
 	scanf("%d",&n);
 	if((n%400==0)||(n%4==0&&n%100!=0)){
 		printf("nam nhuan");
 		
	 }
	    
 //IF ElSE
  
      #include<stdio.h>
       #include<math.h>
  int main(){
 	int n;
 	scanf("%d",&n);
 	if((n%400==0)||(n%4==0&&n%100!=0)){
 		printf("nam nhuan");
	 }
	 	else{
	 		printf("khong phai nam nhuan!");
 }
	    
	   
	       
//Nhap vao 1 thang va in ra so ngay tuong ung, bo qua nam nhuan
// Else If
  #include<stdio.h>
       #include<math.h>
  int main(){
  	int n;
  	scanf("%d",&n);
  	if(n==1){
  		printf("31");
	  } else if(n == 2){
	  	printf("28");
	  }else if(n==3){
	  	printf("31");
	  }else if(n==4){
	  	printf("30");
	  }else if(n==5){
	  	printf("31");
	  }else if(n==4){
	  	printf("30");
      }else{
      	printf("khong xac dinh duoc!");
	  }
	  
	  }
	
	//CACH 2:
if (n == 1 || n == 3 || n == 5 || n == 7 || n == 8 || n == 10 || n == 12){
    printf("31");
}
else if (n == 4 || n == 6 || n == 9 || n == 11){
    printf("30");
}
else if (n == 2){
    printf("28");
}
else{
    printf("Du lieu khong hop le !");
}
	
	
	
#include<stdio.h>
#include<math.h>
// CHAR 
//kiem tra ki tu la chu so
//kiem tra ki tu la chu in hoa 
//kiem tra ki tu la chu in thuong
// kiem tra ki tu la chu cai
// chuyen ki tu tu in hoa sang in thuong
// chuyen ki tu tu in thuong sang in hoa

// BANG MA ASCII( co 256 ki tu 0-255)
//A-Z(65-90)
//a-z(97-122)
//0-9(48-57)(ki tu ko phai so)
 
int main(){
	char kitu; 
	scanf("%c",&kitu);
	//printf("%c",kitu);
	// muon xem ma ascii thi chuyen thanh %d
	printf("%d",kitu);
	return 0;
} 

int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=65)&&(kitu<=90)){
		printf("uppercase");
	} 
	/*cach 2
	if((kitu>='A')&&(kitu<='Z')){
		printf("uppercase")
	}
	*/
}
int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=97)&&(kitu<=122)){
		printf("lowercase");
	} 
	/*cach 2
	if((kitu>='a')&&(kitu<='z')){
		printf("uppercase")
	}
	
	*/
	
	
		
	int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=65)&&(kitu<=122)){
		printf("chu cai");
	} 
// sai vi 91-96 la ki tu nen ko phai chu cai
// cach dung
	/*	if((kitu>=65&&kitu<=90)||((kitu>=97&&kitu<=122))){
		printf("chu cai");
	} 
	
	*/
	
	
	  // chuyen chu cai tu in hoa sang in thuong 
	 int main(){
	 	 char kitu;
	 	 scanf("%c",&kitu);
	 	 //nhap vao 1 ki tu, neu ki tu nhap vao la inhoa thi chuyen thanh in thuong 
	 	 if( kitu>='A'&& kitu<='Z'	){
	 	 	kitu +=32;// kitu=kitu+32
	 	 	printf("%c",kitu);	
		  }
	 } 
	  
	
	// chuyen chu cai tu in thuong sang in hoa 
	 int main(){
	 	 char kitu;
	 	 scanf("%c",&kitu);
	 	 //nhap vao 1 ki tu, neu ki tu nhap vao la inthuong thi chuyen thanh in hoa
	 	 if( kitu>='a'&& kitu<='z'	){
	 	 	kitu -=32;// kitu=kitu+32
	 	 	printf("%c",kitu);	
		  }
	 } 
	
	
	
	//cau truc switch..case
	
	
int main(){
	int n;
	scanf("%d",&n);
	switch(n){	
	case 1:
		printf("31");
	case 2:
		printf("28");
	case 3:
		printf("31");
	case 4:
		printf("30");
	case 5:
		printf("31");
	case 6:
		printf("30");	
	default:
		printf("nhap vao du lieu khong hop le!"); 
		
		
	//switch case khac if // se thuc hien tat ca cac cau lech ben duoi case nhap vao bao gom cac case ko dung
	//1-6
int main(){
	int n;
	scanf("%d",&n);
	switch(n){	
	case 1:
		printf("31");
		break;
	case 2:
		printf("28");
		break;
	case 3:
		printf("31");
		break;
	case 4:
		printf("30");
		break;
	case 5:
		printf("31");
		break;
	case 6:
		printf("30");
		break;	
	default:
		printf("nhap vao du lieu khong hop le!"); 
		
		
	//switch case khac if // se thuc hien tat ca cac cau lech ben duoi case nhap vao bao gom cac case ko dung
	//nen phai co break; 
	
	
		// cach 2 
		
	int main(){
		int n;
		scanf("&d",&n);
		switch(n){
			case 1: case 3: case 5: case 7: case 8: case 10: case 12:
			printf("31");
			break;
		    case 4: case 6: case 9: case 11:
		   	printf("30");
			break;
			default:
			print("du lieu nhap vao khong hop le!");	
		}
	}
	
	int main(){
		int a = 200;
		int b = 100;
		char kitu; 
		scanf("%c",&kitu);
		switch(kitu){
		case '+':
			printf("%d",a+b); 
			break;
		case '-':
			printf("%d",a-b);
		case '*':
			printf("%d",a*b); 
			break;
		case '/':
			printf("%d",a/b);
			break;
		default:
			printf(" du liu nhap vao  ko hop le :");
			
		
			
		}
	}

	int main() {
    int n;
    printf("1. In ra xin chao\n");
    printf("2. In ra hello\n");
    scanf("%d", &n);

    switch(n) {
        case 1:
            printf("Xin chao !");
            break;
        case 2:
            printf("Hello !");
            break;
        default:
            printf("Du lieu khong hop le");
    }

    return 0; 
	
	
	
	
	
	
	
		
	// cau lenh GOTO
#include<stdio.h>
int main(){
	printf("xin chao");
	goto nhan;
	printf("laptrinh C");
	
	nhan:
	printf("hello");
	
}
	
	jn
	
	
		
		
	}
// vong lap FOR

#include<stdio.h>
#include<math.h>
int main(){
	for( int i=1;i<=5;i++// hoac buoc nhay cao hon i+=2){
		// i=1 va check i<= dung thi se thuc hien printf sau do i++ va check lai
		// sai dk thi se dung lai 
		printf("%d\n",i);
		// bien i chi thuoc pham vi trong ham for 
		// neu in bien ra ben ngoai thi se loi
		printf("%d",i);// se loi 
	}
}
	
	
	
	
	
	
	
// S=1+2+3+4+5....+n
int main(){
	int n; scanf("%d",&n);
	int sum=0;
	for(int i=1;i<=n;i++)
		sum += i;
		printf("%d", sum);
		return 0;
}


//in ra cac boi cua 3
int main(){
	int n;
	scanf("%d",&n);
	for(int i=0;i<=n;i++){
		if(i%3==0){
			printf("%d ",i);
		}
	}
	return 0;
} 



//Vong lap While va Do While
#include<stdio.h>
// While(testExpression){}
// neu ben trong while co 1 cau lenh thi co the bo ngoac nhon 

int main (){
	int i=1;
	while(i<=10){
		printf("%d\n",i);
		i++;
	}
	
	printf("gia tri cau bien i sau vong lap while: %d",i);
	
	
	
	
	return 0;
}

int main (){
	int i=1;
	while(i<=10){
		printf("%d\n",i);
		if(i==5) break;

		i++;
		
	}
	
	printf("gia tri cau bien i sau vong lap while: %d",i);
	
	
	
	
	return 0;
} 






int main (){
	int i=1;
	while(i<=10){
		printf("%d\n",i);
		if(i==5) continue;
		

		i++;
		
	}
	
	printf("gia tri cau bien i sau vong lap while: %d",i);
	
	
	
	
	return 0;
} 










// dem so phan tu cua so n bat ki 

int main(){
	int n;
	scanf("%d",&n);
	int ans =0; //dem so luong chu so  
	while(n!=0){
		++ans; //tang so luong chu so cua  n len 1 don vi
		n/=10;
	}
	printf("%d",ans);
	printf("\nGia tri cua bien n sau vong lap: %d",n);
	/*tu duy : khi nhap mot so bat ki 12345 thi ans dem 1 va sau do chia cho 10 
	vi lay phan nguyen nen 1234,5 con  1234 va ans dem len 1 
	lap lai khi n =o thi xong 
	return 0;
}

// Do while luon thuc hien code ben trong while 1 lan r moi xet dieu kien 
 
int main(){
	int i=1;
	do{
		printf("%d", i);
		i++; 
	}while(i <= 5);
	
	printf("Gia tri cua bien i la: %d",i);
	
	return 0;
	
}

*/
// nhap gia tri ko am 
int main(){
	int n;
	do{
	scanf("%d",&n);
	if(n<0){

		printf("so am vui long nhap lai!");
}
		}while(n<0);
		 
		
		return 0;
}

	
	szd 
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
		return 0 ;
}













