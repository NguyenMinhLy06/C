#include<stdio.h>
#include<math.h> 
//%g la bo het cac so 0 sau kets qua sos thuc


//ep kiue du lieu tuong minh
    //(kieu du lieu ma ta muon ep)<bieuthuc>
// eps khong tuong minh 
    //1ll
    //1.0
/*
int main() {

    
    //a=1000000000 b=100000000
    int a, b;
    scanf("%d %d", &a, &b);
    printf("tich hai so nguyen la :%lld",(long long )// 1ll a * b);
    return 0;
}



int main(){
	int a=10,b=20,c=30;
	if( a<=b &&(b=100) && c==30){
		printf("%d",b);
		// kets qua in ra b=100
		// cho cho ac ko 
	}
	

	
	//Toan Tu 3 Ngoi
	// neu a > b  thi in ra 100, nguoc lai in 200
	int main(){
		int a=10, b=20;
		printf("%d",(a>b ? 100 : 200));
		
	} 
	
	
		
		int main(){
			int a=10;
			++a;//11
			printf("%d", a++);
			printf("%d", --a);
			return 0;
		} 
		
	
		
#include<stdio.h>
#include<math.h>
int main(){
	int x=2,y=3;
	printf("%d",(int)pow( x,y));
	// ham mu : x mu y
	return 0;
	printf("%d",(int)sqrt(x,y));
	
}		
		
	
int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT 
        
    int N;
    scanf("%d",&N);
    if(N%2==0){ 
        printf("%d la so chan",N);
    }else
        printf("%d la so le",N);
        printf("hihi anh em ");
        //lua ac : neu ko co ngoacj nhon thi ket quar la N la so chan , hihi anh em 
    
    return 0;
}	
		

	
	
	
	// Bai Tap
	
	
	int main() {

  
    
    int luong;
    scanf("%d\n", &luong);
    printf("Luong = %d\n",luong);
    double thue;
    if(luong>15){
        thue=(double)luong*40/100;
    } else if(luong>7){
        thue=luong*30.0/100;
    }else{
        thue=luong*20.0/100;
}
        printf("Thue thu nhap = %.2lf \n", thue);
        printf("Tien luong thuc nhan = %.2lf \n",luong-thue);
    return 0;
}
*/	
	
	//Vi?t chýõng tr?nh C++ nh?p vào 1 s? nguyên N b?t k? ki?m tra xem s? v?a nh?p có chia h?t cho 3 và 5 hay không. N?u th?a ði?u ki?n in ra “YES” ngý?c l?i in ra “NO”.
	


// toan tu 3 ngoi	
int main(){
     int n;
     scanf("%d",&n);
     printf("%s", (n%3==0&&n%5==0 ?	"YES" :"NO"));	
	return 0;
}	
	

//Vi?t chýõng tr?nh C++ ð? tính cý?c ði?n tho?i bàn cho m?t h? gia ð?nh v?i các thông s? nhý sau: - Phí thuê bao b?t bu?c là 40 ngh?n. - 0.5 ngh?n cho m?i phút g?i c?a 50 phút ð?u tiên. - 0.3 ngh?n cho m?i phút g?i c?a 150 phút ti?p theo. - 0.2 ngh?n cho b?t k? phút g?i nào sau 200 phút ð?u tiên. Chú ? làm tr?n s? ti?n nguyên (ch? l?y ph?n nguyên).	
	
int main(){
    int n;
    scanf("%d",&n);
    double sum= 40;
    if (n<=50){
        sum+=n*0.5;
    }else if (n<=200){
        sum+=50*0.5+(n-50)*0.3;
    }else
    {
       sum+=50*0.5+150*0.3+(n-200)*0.2;
    }

    printf("%d",(int)sum);
    
    return 0;
}
	
	// cach switch case
	int main(){
			int n;
			scanf("%d",&n);
			double sum=40;
			switch(n%2){
			    case 0:
			     	printf("%d la so chan",n);
			     	break;
			    default:
			    	printf("%d la so le", n);
			}
	} 
	
	
	
	
	
	
	/* dem so tu 1 den n */
	
	//cau lenh FOR
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		printf("%d",i);
		return 0;
	}
	
	
	//cau lenh While
	int main(){
int n;
scanf("%d",&n);
int i=1;
while (i<=n)
{
    printf("%d ", i++);
    //i++;
}
return 0;
}

   //cau lenh Do   While
   int main(){
   	int n;
   	int i=1;
   	scanf("%d",&n);
   	do{
   	   printf("%d",i);
	   i++;		
	   }while(i<=n);// neu xet i<n thi toi i = n se sai dieu kien va ko in ra n
   }
   /* cau lenh BREAK su dung khi muon ket thuc vong lap 	(for,While,do-While) ngay 
   lap tuc
   for (int i=1;i<=n;i++);{
   if(i>10){
   break;
   }
   printf("%d",i);
} //du n bang bao nhiu thi cungx in tu 1-10

cau lenh continue
cau lenh Continue khi duoc thuc hien se bo qua 	 cac cau lenh ben duoi no trong vong lap 
vaf quay lai vong lap moi ngay
//in ra cac so tu 1-n loai tru tu 3-7
cach1
for (int i=1;i<=n;i++);{
   if(i<3||i>7){
   printf("%d",i);
   }
   }
cach2
for (int i=1;i<=n;i++);{
    if(i>=3&&i<=7){
	continue;
	}
	printf("%d",i);
   }

 */
   
#define ll long long
ll sun_odd(int n){
	ll res
} 
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	

