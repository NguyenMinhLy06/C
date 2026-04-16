#include<stdio.h>
#include<math.h>
struct Phanso{
	int Tuso;
	int Mauso;
};
void rutgon(struct Phanso *ps);
void nhapPhanso(struct Phanso *ps){
	printf("\nNhap vao tu so :");
	scanf("%d",&ps->Tuso);
	do{
	  printf("\nNhap vao mau so : ");
	  scanf("%d",&ps->Mauso);	
	}while(ps->Mauso==0);
} 
void inPhanso(struct Phanso ps){
	if(ps.Mauso<0){
		ps.Tuso*=-1;
		ps.Mauso*=-1;
	}
	rutgon(&ps);
	if(ps.Mauso==1){
		printf("%d",ps.Tuso);
	}else{
		printf("%d/%d",ps.Tuso,ps.Mauso);
}
}
void rutgon(struct Phanso *ps){
	// tim uoc so chung lon nhat
	int a=ps->Tuso;
	int b=ps->Mauso;
	int uscln=1;
	a=abs(a);
	b=abs(b);
	//th1;
//	if(a==0||b==0){
//		uscln=(a+b);
//	}else{
//		//th2
//		while(a!=b){
//			if(a>b){
//				a=a-b;
//			}else{
//				b=b-a;
//			}
//		}
//		uscln=a;
//	}
//	ps->Tuso/=uscln;
//	ps->Mauso/=uscln;
//	
//}
//ben tren la thuat toan co dien se khong duoc toi uu khi mau qua lon nhu hoac tu qua lon 
//thuat toan toi uu hon 
//THUAT TOAN EUCLID
//dung phep %(chia lay du) thay vi tru dan 
if(a==0||b==0){
	uscln=(a+b);
	}else{
while(b!=0){
	int r=a%b;
	a=b;
	b=r;
}
uscln=a;

ps->Tuso/=uscln;
ps->Mauso/=uscln;
}
}
struct Phanso conghaiphanso(struct Phanso ps1, struct Phanso ps2){
	struct Phanso Ketqua;
	//a/b +c/d=(a*d+c*b)/(b*d)
	Ketqua.Tuso=ps1.Tuso*ps2.Mauso+ps2.Tuso*ps1.Mauso;
	Ketqua.Mauso=ps1.Mauso*ps2.Mauso;
	return Ketqua; 
} 

int main(){
	struct Phanso ps1,ps2;
	printf("\nPhan so thu nhat: ");
	nhapPhanso(&ps1);
	inPhanso(ps1);
	printf("\nPhan so thu hai: ");
	nhapPhanso(&ps2);
	inPhanso(ps2);
	printf("\nCong hai phan so: ");
	inPhanso(ps1); printf("+"); inPhanso(ps2); printf("="); inPhanso(conghaiphanso(ps1,ps2));
	
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
