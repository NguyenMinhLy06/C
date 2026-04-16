  // con tro va cap phat dong 
// con tro la mot bien nhung luu dia chi cua bien khac : tham chieu (reference)	
//kieu du lieu cua con tro va bien phai giong nhau 

#include<stdio.h>
#include<math.h>
int sum(int a, int b ){
	
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	int *ptr;
  //ptr=a; sai vi con tro ko luu dia gia tri cua a
	ptr=&a;// dung vi luc nay con tro luu dia chi cua a chu ko phai gia tri
	printf("%d", sum(a,b));
	printf("%d",*ptr);// dung de in ra gia tri cua bien a ma ptr tro toi
	// neu 
	*ptr=100;// giai tham chieu(dereference)
	printf("%d",a);// thi a luc nay in ra 100 vi con tro da thay doi gia tri a
}
//Ham swap
void swap(int *a,int *b){
	int tem=*a;
       	*a=*b;
       	*b=tem;
	    
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	swap(&a,&b);
	printf("%d %d",a,b);
	return 0;
    	
}
                 //bai tap
                 int main(){
                 	int a=10;
                 	int b=100;
                 	int *ptr1=&a;
                 	*ptr1 +=b;//110
                 	a=b+2;//102
                 	int *ptr2=&b;
                 	*ptr2=a;//b=102
                 	printf("%d %d",a,b);
                 	return 0;
				 }






//contro cap2
//cap3
int main(){
	int a=100;
	int *ptr=&a;
	int **ptr2=&ptr1;
	int ***ptr3=&ptr2;// cho toi con tro cap n 
	// muon thay doi gia tri a
	***ptr3=1500;
	printf("%d",***ptr3);
	return 0;
}
 // bai tap
 itn main(){
 	int a,b;
 	a=10;
 	b=100;
 	int *ptr1=&a;
 	*ptr1 +=*ptr1;//a=20
 	int **ptr2=&ptr1;
 	**ptr2+=b;//a=120
 	int ***ptr3=&ptr2;
 	***ptr3+=**ptr2;//a=120+120=240
 	printf("%d",***ptr3);
 	
 }




//CAP PHAT DONG
// la mot ki thuat giup ban  xinc cap phat mot vung  nho phu hop voi nhu cau cua bai toan 



// ham malloc: viet tat memory alloction ( cap paht dong vung nho), ham nay de xin cap phat  khoi bo nho theo
// kich thuoc  byte mong muon 
// gia tri tra ve  cua ham la mot con tro kieu void, ban nen ep kieu sang mot kieu du lieuma ban can dung 

//cu phap:       ptr=(cast_type*)malloc(byte_size)
// cast_type: ep kieu

int main(){
	//cap phat vung nho tuong duong mang 100 phan tu int
	//sizeof(int)=4
	int *a=(int*)malloc(100*sizeof(int)); //*a se mang gia trij la dia chi cua a[0] 
	int *c=(char*)malloc(1000*sizeof(char)); 
}

	

//calloc(): viet tac contiguous allocation tuong tu nhuw malloc su dung de cap pah vung nho dong 
// nhung gia tri cau vung nho  duoc cap phat se co gia tri mac dinh la 0 thay vi gia tr rac nhu malloc()
//cu phap: ptr=(cast-type*)calloc(n,element_size)
int main(){
	int n =10;
	int *a=(int*)calloc(n,sizeof(int));
	if(a==NULL){
		printf("Cap phat khong thanh cong!\n");	
	}
	else{
		printf("Cap phat  thanh cong!\n");
		printf("Mang ban dau :");
		for(int i=0;i<n;i++){
			printf("%d",a[i]);
		}
		for(int=0;i<n;i++){
			a[i]=20+i;//*(a+i)=20+i cung duoc  b
		}
		for(int i=0;i<n;i++){
			
		}
	}
}



// ham free() co chuc nang giai phong vung nho
free(ptr)



// ham realloc(): re-allocation laf ham xin cap phat them ( cap phat lai), ham nay giup ban 
//giu lai cac  gia tri cu va bo sung them vung nho 	moi voi  cac gia tri rac
int *arr = malloc(2 * sizeof(int));
arr[0] = 1; arr[1] = 2;

// N?i r?ng thành 3 ô
int *temp = realloc(arr, 3 * sizeof(int)); 

if (temp != NULL) {
    arr = temp;  // C?p nh?t ð?a ch? m?i
    arr[2] = 3;  // Gán giá tr? vào ô m?i
}














