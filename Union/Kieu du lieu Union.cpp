// kieu du lieu UNION
//ve co ban ,Union la mot kieu du lieu dac biet trong C/C++ cho phep ban luu tru cac kieu du lieu khac nhau tai cung 
//mot vung nho.
//neu struct la cai ngan keo gom nhieu ngan nho ben trong moi ngan dung mot mon do rieng 
//neu la Union la cai ngan keo nhung chi co dung mot khoang trong ben trong . ban khong the dac ca hai do vat cung mot luc
//neu v thi se bi day ra
//
//kich thuoc Union duoc quyet dinh boi kich thuoc cua phan tu lon nhat ben trong no 
//kich thuoc Struct se bang tat tong tat ca cac thanh vien cong lai (+padding)
#include <stdio.h>

// Lýu ?: Không có d?u ch?m ph?y (;) sau tên ki?u d? li?u
union Ngay_1 {
    int ngay;
    int thang;
    int nam;
} uNgay;

struct Ngay_2 {
    int ngay;
    int thang;
    int nam;
} sNgay;

int main() {
    printf("Kich co kieu Union = %zu bytes", sizeof(uNgay));// dung %d van duoc nhu %zu la chuan nhat
    printf("\nKich co kieu struct = %zu bytes", sizeof(sNgay));
    // union :4 bytes
// struct : 12 bytes
    
//    Ngay_1 n1;
//    n1.ngay =15;
//    n1.thang =2;
//    n1.nam = 2022;
//    printf("\nSu dung kieu Union:");
//    printf("\n%d %d %d",n1.ngay,n1.thang,n1.nam);
//    
    Ngay_2 n2;
    n2.ngay =15;
    n2.thang =2;
    n2.nam = 2022;
    printf("\nSu dung kieu Struct:");
    printf("\n%d %d %d",n2.ngay,n2.thang,n2.nam);

//Su dung kieu Union:
//2022 2022 2022
//Su dung kieu Struct:
//15 2 2022
//tai mot thoi diem kieu Union chi co the lay 1 du lieu 

//muon in Union ra dun thi:
    Ngay_1 n1;
    n1.ngay =15;
    printf("\nSu dung kieu Union:");
    printf("\n%d ",n1.ngay);
    n1.thang =2;
    printf("%d ",n1.thang);
    n1.nam = 2022;
    printf("%d ",n1.nam);

//Su dung kieu Struct:
//15 2 2022
//Su dung kieu Union:
//15 2 2022
	
    
    return 0;
}











