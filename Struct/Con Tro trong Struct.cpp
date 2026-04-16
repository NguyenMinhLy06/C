#include<stdio.h>
// truy cap cac thanh vien cua mot cau truc bang cach su dung con tro 
struct person {
	int age;
	float weight;
}; 
int main(){
	struct person *personPtr, person1;// *personPtr ko luu du lieu cua nguoi do ma mang gia tri la dia chi cua o nho khac 
	personPtr=&person1;// luc nay ban co the dung personPtr de lam viec thay person1
	printf("Enter age: ");
	scanf("%d",&personPtr->age);// day la cach viet tat cua (*personPtr).age va them & cua scanf
	printf("Enter	 weight: ");
	scanf("%f",&personPtr->weight);
	printf("Displaying:\n");
	printf("Age: %d\n",personPtr->age);
	printf("Weight: %f",personPtr->weight);
}
