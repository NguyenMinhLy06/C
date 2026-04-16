// So thuan nghich 
/* mot so duoc coi la so dep la so thuan nghich va co chua it nhat 1 chu so 6 
va tong cac chu so  cua no  co chu so cuoi cung la 8
viet 1 chuong trinh liet ke cac so dep bi kep giua hai so nguyen */
#include <stdio.h>
#include <stdbool.h>

int SoDep(int n){
    bool check6 = false;
    int sum = 0;
    int tem = n;
    int tmp = 0;
    while(n){
        tmp *= 10;
        tmp += n % 10;
        sum += n % 10;
        if(n % 10 == 6){
            check6 = true;
        }
        n /= 10;
    }
    return tem == tmp && check6 && sum % 10 == 8;
} 

int main(){
	int a,b;
	scanf("%d%d",&a,&b);
	for(int i=a;i<=b;i++) {
	if(SoDep(i)){
		printf("%d ",i);
	}
}
    return 0;
}
