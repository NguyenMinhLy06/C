// ghi vao doc mang struct voi file trong lap trinh C file dang nhi phan 
// khong su dung file text duoc 
 #include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>
#include <conio.h>
struct date {
    int ngay;
    int thang;
    int nam;
}; 

struct SinhVien {
    int id;
    char ten[50];
    char gioitinh[10]; // Tãng lên 10 ð? an toàn hõn
    struct date ngaysinh;
    int tuoi;
    float diemMon1;
    float diemMon2;
    float diemMon3;
    float diemTrungBinh;
    char hocLuc[20]; // Tãng lên 20 ð? ch?a chu?i "Trung Binh"
    char maLop[15];
};
typedef struct SinhVien SV;

// --- KHAI BÁO NGUYÊN M?U (Gi? nguyên các hàm b?n ð? li?t kê) ---
void nhapSinhVien(SV &sv);
void inSinhVien(SV sv);
void tinhtuoi(SV &sv);
void tinhDiemTrungBinh(SV *sv);
void xeploai(SV &sv);
void capNhatSinhVien(SV &sv);
void nhapDanhSachSinhVien(SV ds[], int &n);
void xuatDanhSachSinhVien(SV ds[], int n);
float timMax_DiemTrungBinh(SV ds[], int n);
int timMin_Tuoi(SV ds[], int n);
void xuatDanhSachSinhVienXepLoai(SV ds[], int n, char hocluc[]);
int timSinhVienTheoTen(SV ds[], int n, char ten[]);
void xoaSinhVienTheoId(SV ds[], int &n, int idCanXoa);
void xuatDanhSachSinhVienTheoLop(SV ds[], int n, char lop[]);
void sapXepDanhSachSinhVienTheoDTB(SV ds[], int n);
void sapXepDanhSachSinhVienTheoTen(SV ds[], int n);
void nhapPhimBatKy(){
	printf("\n Nhap Phim bat ki");
	getch();
}  
// --- CÁC HÀM B? TR? ---
void xoaBoNhoDem() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void chuanHoaChuoi(char x[]) {
    x[strcspn(x, "\n")] = 0;
}

// --- CHI TI?T CÁC HÀM LOGIC ---
void nhapSinhVien(SV &sv) {	
    printf("\nID: "); scanf("%d", &sv.id);
    xoaBoNhoDem();
    printf("Ten: "); fgets(sv.ten, sizeof(sv.ten), stdin); chuanHoaChuoi(sv.ten);
    printf("Gioi Tinh: "); fgets(sv.gioitinh, sizeof(sv.gioitinh), stdin); chuanHoaChuoi(sv.gioitinh);
    printf("Ngay sinh (dd mm yyyy): "); scanf("%d%d%d", &sv.ngaysinh.ngay, &sv.ngaysinh.thang, &sv.ngaysinh.nam);
    printf("Diem Mon 1: "); scanf("%f", &sv.diemMon1); 
    printf("Diem Mon 2: "); scanf("%f", &sv.diemMon2);
    printf("Diem Mon 3: "); scanf("%f", &sv.diemMon3); 
    xoaBoNhoDem();
    printf("Ma Lop: "); fgets(sv.maLop, sizeof(sv.maLop), stdin); chuanHoaChuoi(sv.maLop);
} 

void tinhtuoi(SV &sv) {
    time_t TTIME = time(NULL);
    struct tm *now = localtime(&TTIME);
    int namHienTai = now->tm_year + 1900;
    sv.tuoi = namHienTai - sv.ngaysinh.nam;
}

void tinhDiemTrungBinh(SV *sv) {
    sv->diemTrungBinh = (sv->diemMon1 + sv->diemMon2 + sv->diemMon3) / 3.0;
}

void xeploai(SV &sv) {
    if(sv.diemTrungBinh >= 9) strcpy(sv.hocLuc, "Xuat Sac");
    else if(sv.diemTrungBinh >= 8) strcpy(sv.hocLuc, "Gioi");
    else if(sv.diemTrungBinh >= 7) strcpy(sv.hocLuc, "Kha");
    else if(sv.diemTrungBinh >= 5) strcpy(sv.hocLuc, "Trung Binh");
    else strcpy(sv.hocLuc, "Yeu");
}

void capNhatSinhVien(SV &sv) {
    nhapSinhVien(sv);
    tinhtuoi(sv);
    tinhDiemTrungBinh(&sv);
    xeploai(sv);
}

void inSinhVien(SV sv) {
    printf("| %-5d | %-20s | %-8s | %02d/%02d/%d | %-4d | %-6.2f | %-6.2f | %-6.2f | %-7.2f | %-12s | %-8s |\n", 
           sv.id, sv.ten, sv.gioitinh, sv.ngaysinh.ngay, sv.ngaysinh.thang, sv.ngaysinh.nam, 
           sv.tuoi, sv.diemMon1, sv.diemMon2, sv.diemMon3, sv.diemTrungBinh, sv.hocLuc, sv.maLop);
}

void nhapDanhSachSinhVien(SV ds[], int &n) {
    do {
        printf("\nNhap vao so luong n: ");
        scanf("%d", &n);
    } while(n <= 0); 
    for(int i = 0; i < n; i++) {
        printf("\nNhap vao sinh vien thu %d:", i + 1);
        capNhatSinhVien(ds[i]);
    }
}

void xuatDanhSachSinhVien(SV ds[], int n) {
    printf("\n| %-5s | %-20s | %-8s | %-10s | %-4s | %-6s | %-6s | %-6s | %-7s | %-12s | %-8s |\n", 
           "ID", "Ho va Ten", "G.Tinh", "Ngay Sinh", "Tuoi", "D1", "D2", "D3", "DTB", "Hoc Luc", "Lop");
    for(int i = 0; i < n; i++) {
        inSinhVien(ds[i]);
    }
}

float timMax_DiemTrungBinh(SV ds[], int n) {
    float max = ds[0].diemTrungBinh; 
    for(int i = 1; i < n; i++) {
        if(max < ds[i].diemTrungBinh) max = ds[i].diemTrungBinh;
    }
    return max;
}

int timMin_Tuoi(SV ds[], int n) {
    int min = ds[0].tuoi; 
    for(int i = 1; i < n; i++) {
        if(min > ds[i].tuoi) min = ds[i].tuoi;
    }
    return min;
}

void xuatDanhSachSinhVienXepLoai(SV ds[], int n, char hoclucCanLoc[]) {
    printf("\n--- DANH SACH SINH VIEN LOAI: %s ---\n", hoclucCanLoc);
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].hocLuc, hoclucCanLoc) == 0) inSinhVien(ds[i]);
    }
}

int timSinhVienTheoTen(SV ds[], int n, char ten[]) {
    int timThay = 0;
    for(int i = 0; i < n; i++) {
        if(strstr(ds[i].ten, ten)) {
            inSinhVien(ds[i]); 
            timThay = 1;
        }
    }
    return timThay;
}

void xoaSinhVienTheoId(SV ds[], int &n, int idCanXoa) {
    for(int i = 0; i < n; i++) {
        if(ds[i].id == idCanXoa) {
            for(int j = i; j < n - 1; j++) ds[j] = ds[j + 1];
            n--; i--;
        }
    }
}

void xuatDanhSachSinhVienTheoLop(SV ds[], int n, char lop[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maLop, lop) == 0) inSinhVien(ds[i]);
    }
}

void sapXepDanhSachSinhVienTheoDTB(SV ds[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(ds[i].diemTrungBinh < ds[j].diemTrungBinh) {
                SV temp = ds[i]; ds[i] = ds[j]; ds[j] = temp;
            }
        }
    }
}

void sapXepDanhSachSinhVienTheoTen(SV ds[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(strcmp(ds[i].ten, ds[j].ten) > 0) {
                SV temp = ds[i]; ds[i] = ds[j]; ds[j] = temp;
            }
        }
    }
}
void xuatVaoFile(SV ds[],int n){
	char tenFile[100];
	printf("\nNhap vao duong dan ten File: ");
	fflush(stdin); fgets(tenFile,sizeof(tenFile),stdin); chuanHoaChuoi(tenFile);
	FILE *f;
	f=fopen(tenFile,"wb");
	if(f==NULL){
		printf("\nLoi mo file de ghi!");
		return;
	}
	fwrite(&n,sizeof(n),1,f);
	for(int i=0;i<n;i++){
		fwrite(&ds[i],sizeof(SV),1,f);
	}
	fclose(f);
}
void nhapTuFile(SV ds[],int &n){
	char tenFile[100];
	printf("\nNhap vao duong dan ten File: ");
	fflush(stdin); fgets(tenFile,sizeof(tenFile),stdin); chuanHoaChuoi(tenFile);
	FILE *f;
	f=fopen(tenFile,"rb");
	if(f==NULL){
		printf("\nLoi mo file de ghi!");
		return;
	}
	fread(&n,sizeof(n),1,f);
	for(int i=0;i<n;i++){
		fread(&ds,sizeof(SV),1,f);
	}
	fclose(f);
}

// --- HÀM MAIN V?I MENU HOÀN CH?NH ---
int main() {
    SV ds[100];
    int n = 0, chon;
    do {
        printf("\n========= MENU MANAGEMENT =========");
        printf("\n1-Nhap Danh sach Sinh Vien");
        printf("\n2-Xuat danh sach Sinh Vien");
        printf("\n3-Tim Max DTB");
        printf("\n4-Tim Min Tuoi");
        printf("\n5-Xuat danh sach theo Lop");
        printf("\n6-Loc theo Hoc Luc");
        printf("\n7-Sap xep theo DTB (Giam dan)");
        printf("\n8-Sap xep theo Ten (A-Z)");
        printf("\n9-Tim theo Ten");
        printf("\n10-Xoa theo ID");
        printf("\n11-Nhap danh sach tu File");
        printf("\n12-Xuat danh sach sinh vien vaof File");
        printf("\n0-THOAT");
        printf("\nChon chuc nang: "); scanf("%d", &chon);

        switch(chon) {
            case 1: nhapDanhSachSinhVien(ds, n); break;
            case 2: if(n>0) xuatDanhSachSinhVien(ds, n); else printf("Danh sach trong!"); break;
            case 3: if(n>0) printf("\nMAX DTB = %.2f", timMax_DiemTrungBinh(ds, n)); break;
            case 4: if(n>0) printf("\nMIN TUOI = %d", timMin_Tuoi(ds, n)); break;
            case 5: {
                char lop[20]; printf("\nNhap ma lop: "); xoaBoNhoDem();
                fgets(lop, sizeof(lop), stdin); chuanHoaChuoi(lop);
                xuatDanhSachSinhVienTheoLop(ds, n, lop); break;
            }
            case 6: {
                char hl[20]; printf("\nNhap hoc luc can loc (Xuat Sac, Gioi, Kha...): "); xoaBoNhoDem();
                fgets(hl, sizeof(hl), stdin); chuanHoaChuoi(hl);
                xuatDanhSachSinhVienXepLoai(ds, n, hl); break;
            }
            case 7: sapXepDanhSachSinhVienTheoDTB(ds, n); xuatDanhSachSinhVien(ds, n); break;
            case 8: sapXepDanhSachSinhVienTheoTen(ds, n); xuatDanhSachSinhVien(ds, n); break;
            case 9: {
                char tensv[50]; printf("\nNhap ten can tim: "); xoaBoNhoDem();
                fgets(tensv, sizeof(tensv), stdin); chuanHoaChuoi(tensv);
                if(!timSinhVienTheoTen(ds, n, tensv)) printf("Khong tim thay!"); break;
            }
            case 10: {
                int id; printf("\nNhap ID can xoa: "); scanf("%d", &id);
                xoaSinhVienTheoId(ds, n, id); xuatDanhSachSinhVien(ds, n); break;
            }
            case 11:{
            	nhapTuFile(ds,n);
     			nhapPhimBatKy(); 
				break;
			}
			case 12:{
				xuatVaoFile(ds,n);
     			nhapPhimBatKy(); 
				break;
			}
        }
    } while(chon != 0);
    return 0;
}


























