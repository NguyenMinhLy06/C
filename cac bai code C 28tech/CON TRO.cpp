// CON TRO
//con tro la 1 bien dung de luu tru  dia chi  bo nho  cua mot bien khac 
#include<stdio.h>
#include<stdlib.h>
int main(){
	int a=300;
	int *ptr;// day la mot con tro keu int 
	// muon tham chieu den bien a thi bien *prt phai co cung kieu du lieu int 
	// khi khai bao *prt thi thi bien do van cho co gia tri va se la null
	if(ptr==NULL){
		printf("Con tro prt cho tham chieu den gia tri nao ca!");
	}
	// khoi tao gia tri cho con tro
	ptr  =&a;//&
    printf("Dia chi cua bien a :%d\n",&a);
    printf("Gia tri cua con tro ptr:%d",ptr);
    //
    printf("Gia tri cua bien a:%d\n",a);
    printf("Gia tri cua bien ma con tro ptr dang quan ly:%d",*ptr);// * dung de truy cap den gia tri 
    // * khi khai bao la con tro , sau khi khai bao * la giai tham chieu 
    
    
    //cach thay doi gia tri cua bien a
    *ptr=1000;// tuong duong voi  a=1000;
     printf("Gia tri cua bien a:%d\n",a);
     printf("Gia tri cua bien ma con tro ptr dang quan ly:%d",*ptr);
    
    
    
    
    
    //pass-by-value
    void tang1(int n){
    	n +=100;
	} 
    
    //pass-by-reference: chuyen tham tri
    void tang2(int *n){//ham tang2 co tham so la 1 con tro kieu int ten la a
    	*n +=100;//toan tu giai tham chieu
	}
    
    int main(){
    	int a=300;//sau khi tang2 thuc hien a=400 
    	tang1(a);
    	printf("Gia tri cua bien a sau khi ham tang1 ket thuc:%d",a);//300
    	tang2(&a);// dung &a vi se gan dia chi cua bien a cho ham tang2. chuyen dia chi cho bien con tro n
    	printf("Gia tri cau bien a  sau khi ham tang2 ket thuc:%d",a);
	}
    
    
    
    
    
     
    //ham swap
    void swap(int *a,int *b){
    	int temp=*a;// luu gia tri cua bien ma con tro dang gan toi 
    	*a=*b; 
    	*b=temp;
    	
    	
	}
    
    
    int main(){
    	int x=300,y=400;
    	swap(&x,&y);
    	printf("%d %d",a,b);
	}
    
    
    
    
    
    
    
    
    
	
	
	
	
	return 0;
} 
