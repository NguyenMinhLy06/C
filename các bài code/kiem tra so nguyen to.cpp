// kiem tra so nguyen to
#include<stdio.h>
#include<math.h>
//cach binh thuong chua toi uu
// neu co nhieu hon 2(ngoai 1 va chinh no) so ma n co the chia het thi ko phai so nguyen 
int main(){
	int n;
	scanf("%d",&n);
	int counter=0;
	if(n<=1){
		printf("NO");
	}else{
		for(int i=1;i<=n;i++){
			if(n%i==0){
				counter++;
			}
		
			if(counter==2){
				printf("YES");
			}else{
				printf("NO");
			}
		
	}
	
	
	return 0;
}
/* neu cho n =10mu 15 thi se time out ngay vi so vong lap qua lon*/


//cach 2 toi uu : ap dung giai thuat
// neu a la uoc cua n thi se ton tai a*b=n va a< can n hoac a> can n va a = can n
//a hoac b se co 1 so be hon can n
 
 
#include<stdio.h>
#include<bool.h>
#include<math.h>
// bool : kieu du lieu 1 0

bool isPrime(int n){
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return false;
	}
	return n>1;
	/* return n>1; co the thay the bang cho de hieu  
// Neu vong lap chay xong, n khong co uoc so nao tu 2 den sqrt(n).
// Gio chi can kiem tra n co lon hon 1 hay khong.
if (n > 1) {
    return true; // La so nguyen to (vi du: 2, 3, 5, 17)
} else {
    return false; // Khong phai so nguyen to (vi n la 0 hoac 1)
}
*/
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%s", isPrime(n)==true ? "YES" :"NO");
	return 0;
	
}































 






