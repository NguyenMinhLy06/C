 //cac loai ham 
#include<stdio.h>
#include<math.h>
/*
return_value_type function_name(parameter_list){
//code
}
//parameter: tham so : tham so hinh thuc
// argument: doi so : tham so thuc su 
*/
//xay dung 1 ham in dong xin chao ra man hinh 
void xin_chao(){
	printf("Xin chao!\n");
	printf("Heloo");
}
int main(){
	xin_chao();//function call: loi goi ham
}

//Xay dung ham tinh tong  cac so tu 1 den n 
int tong(int n)	{
	int sum=0;
	for(int i=1;i<=n;i++) sum +=i;
	return sum;
}
	

int main(){
	int x=50;
	int kq=tong(x);
	printf("%d",kq);
	return 0;
	// co the hieu la doi so x gan gia tri cho tham so n va thuc hien ham va tra ve gia tri sum =kq
} 

    
    
    
    
int max(int a, int b){
	if(a>b) return a;
	else return b;
}
 int main(){
 	printf("%d",max(100,200));
 	return 0;
 }




//parameter: tham so : tham so hinh thuc
// argument: doi so : tham so thuc su 
// pass by value: truyen gia tri

   
void change(int n){
	n+=10
}
int main(){
	m=100;
	change(m);
	printf("%d",m);
	return 0;// m in ra =100 vi m truyen vao n va n thuc hien khong lien quan den m
}









int tong(int n){
	return n*(n+1)/2;
}
void xinchao(){
	printf("Xin Chao!");
	printf("%d",tong(100));
}
int main(){
	xinchao();
	return 0;
	// in ra :Xin CHao
	 //         5050 
	 // cac ham co the goi lan nhau
}






// neu ham ham tong dung truoc thi se loi vi khai bao theo thuc tu  
// de khac phuc
//function prototype:
//function declaration
// khai bao nguyen mau ham

 
void xinchao();
int tong(int n);

void xinchao(){
	printf("Xin Chao!");
	printf("%d",tong(100));
}
//
int tong(int n){
	return n*(n+1)/2;
}

int main(){
	xinchao();
	return 0;
	// in ra :Xin CHao
	 //         5050 
	 // cac ham co the goi lan nhau
}



//tinh tong 1+1/2+1/3+...+1/n
double S(int n ){
	double res=0;
	for(int i=1;i<=n;i++) res+=(double)1/i;
	return res;
}
int main(){

	double res=S(n);
	printf("%.2lf",res);
	return 0;
}



// kiem tra 1 so nguyen khong am co phai so chinh phuong hay khong, neu co in YES, nguocj lai NO
void chinhphuong(int n){
	int can = sqrt(n);
	if(can*can==n)printf("YES\n");
	else printf("NO\n")
} 
int main(){
 	int  n =16;
 	chinhphuong(n);
 	return 0; 
 }
//cach 2
int chinhphuong2(int n){
	int can =sqrt(n);
	if(can*can==n) return 1;
	else return 0;
}
 int main(){
 	int  n =16;
 	if(chinhphuong2(n)==1) printf("YES\n");
 	else printf("NO\n")
 	return 0; 
 }
// nen code cach 2 vi se tai su dungj nhieu lan nen tra ve 1 va 0 de kiem tra


// kiem tra mot so co chu so 6 hay khong , vaf tong  chu so chia het cho 8
int check1(int n ){
	 while(n){
	 	if(n%10==6) return 1; 
	 	n/=10;
	 }
	 return 0;
}
int check2(int n){
	int sum=0
	while(n){
		sum+=n%10;
		n/=10;
	}
	return sum % 8==0;
}
int main(){
	for(int i=1;i<=10000;i++){
		if(check(i)==1&&check2(i)==1) printf("%d", i);
	}
	return 0;
}

























