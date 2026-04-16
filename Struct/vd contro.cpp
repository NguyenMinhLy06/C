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
	printf("%d/%d",ps.Tuso,ps.Mauso);
}
void rutgon(struct Phanso *ps){
	// tim uoc so chung lon nhat
	int a=ps->Tuso;
	int b=ps->Mauso;
	int uscln=1;
	a=abs(a);
	b=abs(b);
	//th1;
	if(a==0||b==0){
		uscln=(a+b);
	}else{
		//th2
		while(a!=b){
			if(a>b){
				a=a-b;
			}else{
				b=b-a;
			}
		}
		uscln=a;
	}
	ps->Tuso/=uscln;
	ps->Mauso/=uscln;
	
}
int main(){
	struct Phanso ps1,ps2;
	printf("\nPhan so thu nhat: ");
	nhapPhanso(&ps1);
	inPhanso(ps2);
	printf("\nPhan so thu hai: ");
	nhapPhanso(&ps2);
	inPhanso(ps2);
	
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
