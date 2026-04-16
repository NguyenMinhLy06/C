#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f;
    int s; // Đã thêm khai báo biến s kiểu int
    
    // Mở file để đọc (r - read)
    f = fopen("filetext.txt", "r+");
    // Kiểm tra xem file có mở thành công không
    if (f == NULL) {
        printf("The file is not open! (File khong ton tai hoac bi loi)\n");
        exit(0);
    } else {
        printf("The file is opened successfully!\n\n");
    }
    
    // Vòng lặp chuẩn xác để đọc từng ký tự
    // Đọc ký tự gán vào s, sau đó ngay lập tức kiểm tra xem s có khác EOF không
    while ((s = getc(f)) != EOF) {
        printf("%c", s);
    }
    
    int num = 4320;
    fprintf(f,"The Number is: %d\n",num);
    fputs("This is a test line.\n",f);// dan doan van ban 
    fputc('A',f);// dan ki tu 
    return 0;
    
    
    
    
    
    // Đóng file sau khi dùng xong
    fclose(f);
    
    return 0;
}




















