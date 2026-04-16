// cac  ham trong C
/* Dinh nghia: la mot khoi lenh co nhiem vu thuc hien mot chuc nang  nao do 
   chia ra lam 2 loai
       1. Hàm tra ve 
	   2. ham khong tra ve(void) 
	Cu Phap
	   1.Ham tra ve
	   <kieu du lieu><ten ham>(tham so){
        ...//code
        }
        vd: ham can bac hai sqrt
            ham mu pow 
   */
#include<stdio.h>
// ham tra ve: la khi thuc hien se tra ve mot gia tri nao do
//Tao ham sum de tinh tong 2 so nguyen a va b

/* ham tra ve 
syntax:
        <data_type> <name_function> (parameter tham so){
        //code
    }

*/

int sum(int m, int n){
	int res= m + n;
	return res/*m+n*/;
}

int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	printf("Tong la : %d", sum(a,b));
	return 0;
}

/*int sum(int m, int n){
	int res= m + n;
	    m=100;
		n=200;       
	return res;
}

int main(){
	int a,b;//a=10, b=20
	scanf("%d %d",&a,&b);
	printf("Tong la : %d", sum(a,b));
	printf("a la %d \n b la %d ",a,b);
	//in ra 10  20 vi chi lay gia tri cuaa a,b gan cho m ,n cho mn va ab hoan toan la bien khac nhau
	return 0;
}
*/
/*
//Ham khong tra Ve
syntax ham khong tra ve:
     void <name_function> (prameter){
	 //code..
	 }
       
*/
void inra(int n){
	for(int i=1;i<=n;i++){
		printf("%d",i);
	}
}
int main(){
	int n;
	scanf("%d",&n);
	inra(n);
}











