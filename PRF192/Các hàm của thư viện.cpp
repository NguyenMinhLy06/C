//thu vien
// la cac ham duoc viet san va duoc dong goi duoi dang .h
#include<stdio.h>
#include<stdlib.h>
// abs() int abs(int); , labs() long labs(long) , llabs() long long llabs(long long);
// int rand(void); ham random
/*
int main(){
	int i;
	for(i=0;i<10;i++){
		printf("\nRandom number %d is %d",i+1,rand());Đây là hàm cơ bản nhất để tạo ra một số nguyên ngẫu nhiên.
	}Giá trị trả về: Một số nguyên nằm trong khoảng từ 0 đến RAND_MAX.
	return 0;
}*/
RAND_MAX: Là một hằng số được định nghĩa trong thư viện stdlib.h, giá trị này tùy vào hệ thống nhưng thường ít nhất là $32767$.
Đặc điểm: Nếu bạn không dùng thêm hàm hỗ trợ, mỗi lần chạy chương trình, rand() sẽ trả về một dãy số y hệt nhau.
int main(){
	int i;
	double x, a=3.0,b=100.0;
	for(i=0;i<10;i++){
		x=a+((double)rand()/RAND_MAX*(b-a));
		printf("\nRandom number %d is %.2lf",i+1,x);
	}
	return 0;
}
2. Hàm srand(seed)
Hàm này dùng để "gieo mầm" (seed) cho bộ tạo số ngẫu nhiên.
Cơ chế: Máy tính thực chất không tạo ra số ngẫu nhiên hoàn toàn mà dựa trên một công thức toán học. srand thiết lập điểm bắt đầu cho công thức đó.
time(NULL)? Hàm time(NULL) (thuộc thư viện time.h) trả về thời gian hiện tại tính bằng giây

int main(){
	int i;
	srand(time(NULL));
	for(i=0;i<10;i++){
		printf("Ramdom number %d is %d\n");
	}
}
3. Công thức tạo số thực ngẫu nhiên trong khoảng $[a, b]$Trong code của bạn có dòng:x = a + ((double)rand() / RAND_MAX * (b - a));
(double)rand() / RAND_MAX: Phần này sẽ trả về một số thực trong khoảng từ $0.0$ đến $1.0$.
* (b - a): Kéo dãn khoảng cách đó ra thành độ dài của khoảng $[a, b]$.
+ a: Dịch chuyển toàn bộ khoảng đó bắt đầu từ giá trị $a$.
#include<time.h>
int mian(){
	int i,n=1;
	double x=1.5;
	time_t t1=time(NULL);
	for(i=0;i<1000000000;i++){
		x=x+1;
		x=sqrt(x);
	}
	time_t t2=time(NULL);
	double dt =difftime(t2,t1);
	printf("cose of 1 billion real number adding :%lf second",dt);
	return 0;
}
#include<ctype.h>
char getInput(){
	char n;
	printf("Enter a character :");
	scanf("%c", &n);
	return n;
}

void Check(char n){
	char i = n;
	if(i >= '0' && i <= '9')
	printf("%c is a digit\n", n);
	else if(i >= 'A' && i <= 'Z')
	printf("%c is a uppercase letter\n", n);
	else if(i >= 'a' && i <= 'z')
	printf("%c is a lowercase letter\n", n);
	else
	printf("None of these\n");
}

void Covert(char n){
	char i = n;
	if(n >= 'a' && n <= 'z'){
		n -= 32;
	}
	else if(n >= 'A' && n <= 'Z'){
		n += 32;
	}
	printf("%c covert to %c", i, n);
}

int main(){
	char n = getInput();
	Check(n);
	Covert(n);
	return 0;
}











