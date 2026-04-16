//Vong lap While va Do While
#include<stdio.h>
// While(testExpression){}
// neu ben trong while co 1 cau lenh thi co the bo ngoac nhon 
/*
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










