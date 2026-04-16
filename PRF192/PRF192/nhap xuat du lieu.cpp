#include<stdio.h>
#include<math.h>
/*
int main(){
	 float hight,weight;
	 printf("nhap chieu dai : "); 
	 scanf("%f",&hight);
	 printf("nhap chieu rong : ");
	 scanf("%f",&weight);	 
	 float square,perimeter ;
	 perimeter=2*(hight+weight);
	 square=hight*weight;
	 printf("hinh chu nhat co chieu dai la:%.2f\nchieu rong la:%.2f\ndien tich la:%.2f\nchu vi la:%.2f",hight,weight,square,perimeter); 
	return 0;
}
*/
int main(){
	float a,b,c;
	printf(" nhap 3 canh cua tam giac:");
	scanf("%f%f%f",&a,&b,&c);
	if(a==b&&b==c&&c==a){
		printf("Tam giac deu");
	}else if((a==b||a==c||c==a)&&(a*a==b*b+c*c||b*b==a*a+c*c||c*c==a*a+b*b)){
		printf("Tam giac vuong can");
	}else if(a==b||a==c||c==a){
		printf("Tam giac can");
	}else if(a*a==b*b+c*c||b*b==a*a+c*c||c*c==a*a+b*b){
		printf("Tam giac vuong");
	}else{
		printf("cac truong hop con lai");
	}
	
	return 0; 
}













