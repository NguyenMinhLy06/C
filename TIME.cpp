// thu vien time
#include<time.h>
#include<stdio.h>
//trong <time.h> co hai kieu du lieu ma ban se thuong gap thuong xuyen nhat:
//time_t : thuong la mot so nguyen lon, dai dien cho so giay troi qua ke tu "Epoch" (00:00:00 ngay 01/01/1970).
//struct tm: mot cau truc (struct) chua cac thong tin thoi gian da duoc" mo xe ", ra tung phan nhu ngay, thang, nam , gio , phut ,giay
//Cac thanh phan quan trong struct tm:
//tm_sec:Giay(0-59)
//tm_min:Phut(0-59)
//tm_hour:Gio(0-23)
//tm_day:Ngay trong thang(1-31)
//tm_mon:Thang(0-11:thang 1 la 0 )  
//tm_year: so nam tinh tu 1900
//Cac cau lenh (ham) pho bien 
//A> lay thoi gian hien tai
//time_t seconds = time(NULL); 
int main(){
	time_t seconds =time(NULL);
	printf("time: %d", seconds);
//	time_t: day la kieu du lieu 
//	seconds: ten bien
//	time(NULL): ham giup tra ve so giay tinh tu 00:00:00 1-1-1970 thoi diem "Epoch" cho den luc thuc hien va mang du lieu 
//	so nguye
}

struct tm *now =localtime(&seconds);
struct tm : day la cau truc struct duoc dinh nghia san trong thu vien 
<time.h> no chua cac truong du lieu nhu tm_mday(ngay) tm_mon(thang) tm_year(nam)..
*now: day la con tro den cau truc tm. chung ta dung con tro vi ham localtime(..) tra ve dia chi cua mot vung nho chua du lieu thoigian 
localtime(...) day la ham thuc hien viec chuyen doi . no nhan vao so giay (kieu time_t) va tinh toan xem so giay
do ung voi ngay may , thang may , nam bao nhieu theo mui gio dia phuong cua ban
&seconds: dau & dung der lay dia chir cua bien . ham localtime yeu cau dau vao phai la dia chi cua bien cua so giay

double diff = difftime(end_time, start_time);
tra ve su khac biet giua hai thoi diem khac nhau
double: ketqua tra ve cua ham luon la kieu so thuc (double) de dam bao do chinh xacs cao
diff: ten bien luu tru khoang chenh lech thoi gian
difftime(time,time2): ham nay thuc hien phep tinhs time1-time2 
end_time: M?c th?i gian k?t thúc (ki?u time_t).

start_time: M?c th?i gian b?t ð?u (ki?u time_t).






































