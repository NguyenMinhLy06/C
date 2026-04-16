#include<stdio.h>
//struct structureName{
//	dataType member1;
//	dataType member2;
//	...
//}; 
//struct Person{
//	char name[50];
//	int citNo;
//	float salary;
//};
//int main(){
//	struct Person person1,person2,p[20];
//	return 0;
//}
//// HOAC
//struct Person{
//	char name;
//	int citNO;
//	float salary;
//} person1,person2,p[20];

struct Date{
	int day;
	int month;
	int year;
};
void inputDate(struct Date &d){
//	N?u b?n ch? ghi void inputDate(struct Date d)
//	hàm s? t?o ra m?t "b?n sao" c?a bi?n.
//	Khi b?n nh?p d? li?u xong, b?n sao ðó b? xóa và bi?n myDate ? hàm main v?n r?ng
//	Dùng &d giúp hàm tác ð?ng tr?c ti?p lên chính bi?n g?c ? hàm main
	printf("nhap vao ngay :");
	scanf("%d",&d.day);
	printf("\nnhap vao thang :");
	scanf("%d",&d.month);
	printf("\nnhap vao nam :");
	scanf("%d",&d.year);
}
void printDate(struct Date d){
	printf("%d/%d/%d",d.day,d.month,d.year);
}
int checkDate(struct Date d){
	if(d.day<0||d.month<0||d.year<0)
	return 0;
	if(d.month>12)
	return 0;
	if(d.month==2){
		if(d.day>28){
			return 0;
		}
	}
	if(d.month==1||d.month==3||d.month==5||d.month==7||d.month==8||d.month==10||d.month==12){
		if(d.day>31)
		return 0;
	}
	if(d.day>30)
	return 0;
	
	return 1;
}
int main(){
	struct Date myDate;
	inputDate(myDate);
	printf("\n---\n");
	printDate(myDate);
	printf(" Kiem tra ngay hop le: %s",checkDate(myDate)==1?"hop le":"khong hop le ");
}























