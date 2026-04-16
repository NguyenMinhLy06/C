// Kieu du lieu Struct long nhau
#include<stdio.h>
// quan li hinh anh 
hinh chu nhat=> diem trai tren , chieu Rong,chieu Cao
hinh tam giac =>diem A, diem B,diem C
Hinh tron => tamhinhtron,bankinh
struct point{
	float x;
	float y;
} 
struct triangle{
	struct point a,b,c;
};
struct circle{
    struct	point c;
	float r;
	
};
struct rectangle{
	struct point a,b,c,d;
};
struct polygon{
	struct point ps[100]; 
	int n;
};
struct polygon2{
    struct point *ps ;
};





struct date{
	int day;
	int month;
	int year;
};
struct person{
	char name[100];
	struct date dateOfbirth;
	float weight;  
};
kieu khai bao thu 2
struct person{
	char name[100];
	struct date{
		int day;
		int month;
		int year;
	}dateOfBirth;
};
// person p1; p1.dateOfbirth.month;
























