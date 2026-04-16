//
#include<stdio.h>
#include<ctype.h>
//int main(){
//	char c;
//	int numOfDigits=0,numOfAlpha=0,numOfOther=0;
//	while((c=getchar())!='\n'){
//		if(c>='0'&&c<='9'){
//			numOfDigits++;
//		}else if((c>='A'&&c<='Z')||(c>='a'&&c<='z')){
//			numOfAlpha++;
//		}else{
//			numOfOther++;
//		}
//	}
//	printf("%d\n%d\n%d",numOfDigits,numOfAlpha,numOfOther);
//}
int getInt(int min, int max){
	int value, flag = 1, count;
	char lastCharacter;
	do{
		printf("\nInput an integer number in range [%d->%d] :", min, max);
		count = scanf("%d%c", &value, &lastCharacter);// count dudng de dem so luong bien da duoc gan thanh cong
		// va tra ve gia tri nguyen
		if(count == 0){
			printf("\nNo input accepted!");
			fflush(stdin);
		}else if(lastCharacter != '\n'){
			printf("\nTrailing character is not ending char");
			fflush(stdin);
		}else if(value < min || value > max){
			printf("\nOut of range");
		}else{
			flag = 0;
		}
	}
	while(flag == 1);
	return value;
}

int main(){
	int num;
	num = getInt(18, 60);
	printf("Integer number = %d", num);
	return 0;
}
























