//Quan li sinh vien bang struct
#include<stdio.h>
#include<string.h>
#include<time.h>
// strcpy(,): dan chuoi vao mang ki tu 
// strcmp(,): so sanh 2 chuoi 
// strstr: tim keim chuoi trong chuoi vi "Nam" se ra "Nguyen Thanh Nam " 


struct date{
	int ngay;
	int thang;
	int nam;
}; 

struct SinhVien{
	int id;
    char ten[50];
    char gioitinh[5];
    struct date ngaysinh;
    int tuoi;
    float diemMon1;
    float diemMon2;
    float diemMon3;
    float diemTrungBinh;
    char hocLuc[10];
    char maLop[10];
};
typedef struct SinhVien SV;
void nhapsinhvien(SV &sv);
void inSinhVien(SV sv);
void tinhTuoi(SV &sv);
void tinhDiemTrungBinh(SV *sv);
void xepLoai(SV &sv);
void capNhatSinhVien(SV &sv);
void nhapDanhSachSinhVien(SV ds[], int &n);
void xuatDanhSachSinhVien(SV ds[], int n);
float timMax_DiemTrungBinh(SV ds[], int n);
int timMin_Tuoi(SV ds[], int n);
void xuatDanhSachSinhVienXepLoai(SV ds[], int n);
int timSinhVienTheoTen(SV ds[], int n, char ten[]);
void xoaSinhVienTheoId(SV ds[], int &n, int id[]);
void xuatDanhSachSinhVienTheoLop(SV ds[], int n, char lop[]);
void sapXepDanhSachSinhVienTheoDTB(SV ds[], int n);

void xoaBoNhoDem() {
    int c;// int de co the chua duoc EOF 
    while ((c = getchar()) != '\n' && c != EOF);// EOF thuong la hang so (-1)
    // neu dung scanf thi no se bo qua ki tu \n xuong hang con getchar thi se doc ki tu 
}
void chuanHoaChuoi(char x[]) {
    x[strcspn(x, "\n")] = 0;// strspn: tim kiem kis tu \n dau tien trong mang va gan no thanh 0 nhuw loai bo no khoi chuoi 

}


void nhapSinhVien(SV &sv){	
	printf("\nID: "); scanf("%d",&sv.id);// khong can & cho mang ki tu vi sv.id da la mot dia chi roi 
	xoaBoNhoDem();
	printf("\nTen: "); fgets(sv.ten,sizeof(sv.ten),stdin); chuanHoaChuoi(sv.ten);
	printf("\nGioi Tinh: "); fgets(sv.gioitinh,sizeof(sv.gioitinh),stdin); chuanHoaChuoi(sv.gioitinh);
	printf("\nNgay sinh: "); scanf("%d%d%d",&sv.ngaysinh.ngay,&sv.ngaysinh.thang,&sv.ngaysinh.nam);
	printf("\nDiem Mon 1: "); scanf("%f",&sv.diemMon1); 
	printf("\nDiem Mon 2: "); scanf("%f",&sv.diemMon2);
	printf("\nDiem Mon 3: "); scanf("%f",&sv.diemMon3); xoaBoNhoDem(); 
	printf("\nMa Lop: "); fgets(sv.maLop,sizeof(sv.maLop),stdin); chuanHoaChuoi(sv.maLop);
} 
void tinhtuoi(SV &sv){
	time_t TTIME =time(NULL);
	struct tm *now =localtime(&TTIME);
	int namHienTai =now->tm_year+1900;
	sv.tuoi = namHienTai -sv.ngaysinh.nam;
}

void inSinhVien(SV sv) {
    // Cãn le trái (-) cho chuoi, cãn le phai cho s?
    printf("| %-5d | %-20s | %-8s | %02d/%02d/%d | %-4d | %-6.2f | %-6.2f | %-6.2f | %-7.2f | %-10s | %-8s |\n", 
           sv.id, sv.ten, sv.gioitinh, sv.ngaysinh.ngay, sv.ngaysinh.thang, sv.ngaysinh.nam, 
           sv.tuoi, sv.diemMon1, sv.diemMon2, sv.diemMon3, sv.diemTrungBinh, sv.hocLuc, sv.maLop);
}
void tinhDiemTrungBinh(SV *sv){
	sv->diemTrungBinh=(sv->diemMon1+sv->diemMon2+sv->diemMon3)/3;
} 
void xeploai(SV &sv){
    if(sv.diemTrungBinh>9){
		strcpy(sv.hocLuc,"Xuat Sac");
	}else if(sv.diemTrungBinh>8){
		strcpy(sv.hocLuc,"Gioi");
	}else if(sv.diemTrungBinh>7){
		strcpy(sv.hocLuc,"Kha");
	}else if(sv.diemTrungBinh>5){
		strcpy(sv.hocLuc,"Trung Binh");
	}else{
		strcpy(sv.hocLuc,"Yeu");
	}
//	trong C mang char[] that chat la mot mang ki tu co dinh , ban ko the dung dau = de gan mot chuoi moi vao mang da khai bao
//	strcpy ra doi de giai quyet viec nay bang cach copy tung ki tu mot tu nguon sang dich
}
//khi nao dung * khi nao dung &
//A. dung tham chieu(&sv):uu tien hang dau trong C++
//day la cach "hien dai"	 va an toan hon khi ban viet code C++
//dung khi biets chac bien sinh vien do luon ton tai (khon bi rong /NULL)
//dung dau cham 
//B.dung con tro (*sv) da la hoi huong cua C thuan tuy hoac khi lam viec voi mang 
//khi ban muon truyen mot gia tri co the " khong co gi "(NUll) vao ham 
//dung dau ->
void capNhatSinhVien(SV &sv){
	nhapSinhVien(sv);
	tinhtuoi(sv);
	tinhDiemTrungBinh(&sv);
	xeploai(sv);
}
void nhapDanhSachSinhVien(SV ds[],int &n){
	do{
		printf("\nNhap vao n:");
		scanf("%d",&n);
	}while(n<=0); 
	for(int i=0;i<n;i++){
		printf("\nNhap vao sinh vien thu %d",i);
		capNhatSinhVien(ds[i]);
	}

}
void xuatDanhSachSinhVien(SV ds[], int n){
	for(int i=0;i<n;i++){
		inSinhVien(ds[i]);
	}
}
float timMax_DiemTrungBinh(SV ds[], int n){
	float max= ds[0].diemTrungBinh; 
	for(int i=1;i<n;i++){
		if(max<ds[i].diemTrungBinh){
			max=ds[i].diemTrungBinh;
		}
	}
	return max;
}
int timMin_Tuoi(SV ds[], int n){
	int min= ds[0].tuoi; 
	for(int i=1;i<n;i++){
		if(min>ds[i].tuoi){
			min=ds[i].tuoi;
		}
	}
	return min;
}
void xuatDanhSachSinhVienXepLoai(SV ds[], int n,char xeploai[]){
	
    printf("\n%s\n", "DANH SACH SINH VIEN LOAI GIOI");
    printf("| %-5s | %-20s | %-8s | %-10s | %-4s | %-6s | %-6s | %-6s | %-7s | %-10s | %-8s |\n", 
           "ID", "Ho va Ten", "G.Tinh", "Ngay Sinh", "Tuoi", "D1", "D2", "D3", "DTB", "Hoc Luc", "Lop");
    printf("|-------|----------------------|----------|------------|------|--------|--------|--------|---------|------------|----------|\n");
    for(int i=0;i<n;i++){
    	if(strcmp(ds[i].hocLuc,xeploai)==0){// strcmp: so sanh 2 chuoi
		inSinhVien(ds[i]);
	}

}
}
int timSinhVienTheoTen(SV ds[], int n, char ten[]){
	// o=> false 1=>true
	for(int i=0;i<n;i++){
		if(strstr(ds[i].ten,ten)){
			return 1;
		}
	}
	return 0;
}

void sapXepDanhSachSinhVienTheoDTB(SV ds[], int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(ds[i].diemTrungBinh>ds[j].diemTrungbinh){
				SV temp;
				temp=ds[i];
				ds[i]=ds[j];
				ds[j]=temp;
			}
		}
	}
}
void sapXepDanhSachSinhVienTheoTen(SV ds[], int n){
	for(int i=0i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(strcmp(ds[i].ten,ds[i].ten)>0){
				SV temp;
				temp=ds[i];
				ds[i]=ds[j];
				ds[j]=temp;
			}
		}
	}
}
void xuatDanhSachSinhVienTheoLop(SV ds[], int n, char lop[]) {
    int timThay = 0;
    for (int i = 0; i < n; i++) {
        // So sánh m? l?p c?a sinh viên th? i v?i chu?i 'lop' truy?n vào
        if (strcmp(ds[i].maLop, lop) == 0) {
            inSinhVien(ds[i]);
            timThay = 1;
        }
    }

    if (timThay == 0) {
        printf("| %-111s |\n", "Khong co sinh vien nao thuoc lop nay.");
}


int main() {
	SV ds[100];
    int n;
    int chon;
    do{
    	printf("\nMENU:")
    	printf("\n1-Nhap Danh sach Sinh Vien");
    	printf("\n2-Xuat danh sach Sinh Vien");
    	printf("\n3-Tim Max DTM");
    	printf("\n4-Tim Min Tuoi");
    	printf("\n5-Xuat danh sach Sinh Vien theo lop");
    	printf("\n6-Xuat danh sach Sinh Vien Loai Gioi");
    	printf("\n7-Xuat danh sach Sinh Vien theo DTB");
    	printf("\n8-Xuat danh sach Sinh Vien theo Ten");
    	printf("\n9-Tim Sinh Vien Theo Ten");
    	printf("\n10-Xoa Sinh Vien theo ID")
    	printf("\n0-THOAT");
    	scanf("%d",&chon);
    	switch(chon){
    		case 1: nhapDanhSachSinhVien(ds,n); break;
    		
			case 2: xuatDanhSachSinhVien(ds,n); break;
    		
			case 3: printf("\n MAX DTB = %.2f",timMax_DiemTrungBinh(ds,n)); break;
    		
			case 4: printf("\n MIN TUOI = %d",timMin_Tuoi(ds,n));
    		
			case 5: char lop[20];
    		printf("\n nhap ten lop: "); fflush(stdin);
    		fgets(lop,sizeof(lop),stdin); chuanHoaChuoi(lop);
			xuatDanhSachSinhVienTheoLop(ds,n,lop); break;
    		
			case 6:char xeploai[20];
    		printf("\n Xep loai: "); fflush(stdin);
    		fgets(xeploai,sizeof(xeploai),stdin); chuanHoaChuoi(xeploai);
			xuatDanhSachSinhVienXepLoai(ds,n,xeploai); break;
    		
			case 7:printf("\nDanh sach sau khi sap xep theo DTB");
			sapXepDanhSachSinhVienTheoDTB(ds,n); break;
    	
			case 8:printf("\nDanh sach sau khi sap xep theo TEN");
    xuatDanhSachSinhVien(ds,n); break;
			
			case 9:	char tensv[20];
			printf("\nNhap ten sinh vien can tim:");
			fflush(stdin);
    		fgets(tensv,sizeof(tensv),tensv); chuanHoaChuoi(tensv);
			timSinhVienTheoTen(ds,n,tensv); break;
			
			case 10:int id;
			printf("\nNhap if can xoa"); scanf("%d",&id);
			printf("\ndanh sach  sau khi xoa\n");
			xoaSinhVienTheoId(ds,n,id);
			xuatDanhSachSinhVien(ds,n); break;
			
			
		}
	}while(n!=0);
	return 0;
}



























































