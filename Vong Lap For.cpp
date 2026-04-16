#include<stdio.h>
#include<math.h>
/*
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

int main(){
	for(int i=1;i<=5; ){//co the de trong  trong vong for thif se lap vo han
		printf("%d",i);
	}
}

int main(){
	for(; ; ){//co the de trong  trong vong for thif se lap vo han
		printf("%d",i);
	}
}

int main(){
	for(int i=1;i>=1 && i<=10 ;i++ ){// neu dk lap dau tien sai thi se bo qua gia tri dau tien
		printf("%d ",i);
	}
	return 0;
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
//cach 2
int main(){
	int n;
	scanf("%d",&n);
	for(int i=0;i<=n;i+=3){
			printf("%d ",i);
	}
	return 0;
} 
 

//y nghia cuar cau lenh break
int main(){
	for(int i=1; i <=100;i++){
		printf("%d",i);
		if(i==5){
			break;
		printf("Hello!")
		}
	}
	
	return 0;
}

*/
//VONG FOR LONG NHAU
//tong so lan lap nhau bang vong lap ngoai nhan vong lap trong vd 3*5=15
int main(){
	for(int i=1;i<=3;i++){
		for(int f=1; f<=5;f++){
			printf("%d%d\n",i,f);
		}
		
	}
	
	return 0;
}



















