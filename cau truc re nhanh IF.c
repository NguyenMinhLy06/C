// cau truc re nhanh If 
/* vi du 
int test=6
if(test>6){
//code
   }
   //code after if 
   */
   /* 
     #include<stdio.h>
       #include<math.h>
    int main(){
    	printf("nhap so kiem tra chan le:");
    	int n;
    	 scanf("%d",&n);
    	 if((n % 2)==0){
    	 	printf("N la so chan!");
		 }
		printf("so le!");
		 return 0;
}
*/

/*

      #include<stdio.h>
       #include<math.h>
 int main(){
 	printf("kiem tra so co nam trong 50-100 hay khong:");
 	
 		int n;
 		scanf("%d",&n);
 		if((n>50)&&(n<=100)){//neu co 1 cau lenh thif co the bo ngoac nhon{}
 			printf("nam trong khoan 50-100");
		 }
		 printf("nam ngoai 50-100");
 }

 //cach2 if long nhau
 #include<stdio.h>
       #include<math.h>
 int main(){
 	int n;
 	scanf("%d",&n);
 		if(n>=50){
 			if(n<=100){
 				printf("nam trong 50-100");
			 }
 			printf("nam ngoai");
		 }
		 	printf("nam ngoai");
 }
 
  
 
       #include<stdio.h>
       #include<math.h>
 //KIEM TRA NAM NHUAN( LA NAM CHIA HET CHO 400 HOAC CHIA HET CHO 4 VA KHONG CHIA HET CHO 100)
 
 int main(){
 	int n;
 	scanf("%d",&n);
 	if((n%400==0)||(n%4==0&&n%100!=0)){
 		printf("nam nhuan");
 		
	 }
 }
 
 
 
 
 //IF ElSE
  
      #include<stdio.h>
       #include<math.h>
  int main(){
 	int n;
 	scanf("%d",&n);
 	if((n%400==0)||(n%4==0&&n%100!=0)){
 		printf("nam nhuan");
	 }
	 	else{
	 		printf("khong phai nam nhuan!");
 }
}
 
 */
 //Nhap vao 1 thang va in ra so ngay tuong ung, bo qua nam nhuan
// Else If
  #include<stdio.h>
       #include<math.h>
  int main(){
  	int n;
  	scanf("%d",&n);
  	if(n==1){
  		printf("31");
	  } else if(n == 2){
	  	printf("28");
	  }else if(n==3){
	  	printf("31");
	  }else if(n==4){
	  	printf("30");
	  }else if(n==5){
	  	printf("31");
	  }else if(n==4){
	  	printf("30");
      }else{
      	printf("khong xac dinh duoc!");
	  }
	  
	  }
	  // NEU VIET TAT CA DIEU LA IF THI SE MAT THOI GIAN XET HET TAT CA CAC CODE CON ELSE THI SE DUNG LAI TAI DO
//CACH2
if (n == 1 || n == 3 || n == 5 || n == 7 || n == 8 || n == 10 || n == 12){
    printf("31");
}
else if (n == 4 || n == 6 || n == 9 || n == 11){
    printf("30");
}
else if (n == 2){
    printf("28");
}
else{
    printf("Du lieu khong hop le !");
}
 
 
 

