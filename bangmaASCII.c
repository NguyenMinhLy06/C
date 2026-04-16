
#include<stdio.h>
#include<math.h>
// CHAR 
//kiem tra ki tu la chu so
//kiem tra ki tu la chu in hoa 
//kiem tra ki tu la chu in thuong
// kiem tra ki tu la chu cai
// chuyen ki tu tu in hoa sang in thuong
// chuyen ki tu tu in thuong sang in hoa

// BANG MA ASCII( co 256 ki tu 0-255)
//A-Z(65-90)
//a-z(97-122)
//0-9(48-57)(ki tu ko phai so)
/*
int main(){
	char kitu;
	scanf("%c",&kitu);
	//printf("%c",kitu);
	// muon xem ma ascii thi chuyen thanh %d
	printf("%d",kitu);
	return 0;
} 


int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=65)&&(kitu<=90)){
		printf("uppercase");
	} 
	/*cach 2
	if((kitu>='A')&&(kitu<='Z')){
		printf("uppercase")
	}
	
	
}

int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=97)&&(kitu<=122)){
		printf("lowercase");
	} 
	/*cach 2
	if((kitu>='a')&&(kitu<='z')){
		printf("uppercase")
	}

	
	
	
	
	int main(){
	char kitu;
	scanf("%c",&kitu);
	if((kitu>=65)&&(kitu<=122)){
		printf("chu cai");
	} 
// sai vi 91-96 la ki tu nen ko phai chu cai
// cach dung
	/*	if((kitu>=65&&kitu<=90)||((kitu>=97&&kitu<=122))){
		printf("chu cai");
	} 
		*/
	
     // chuyen chu cai tu in thuong sang in hoa 
	 int main(){
	 	 char kitu;
	 	 scanf("%c",&kitu);
	 	 //nhap vao 1 ki tu, neu ki tu nhap vao la inthuong thi chuyen thanh in hoa
	 	 if( kitu>='a'&& kitu<='z'	){
	 	 	kitu -=32;// kitu=kitu+32
	 	 	printf("%c",kitu);	
		  }
	 } 
	




