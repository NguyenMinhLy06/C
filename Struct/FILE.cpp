#include<stdio.h>
// khi du lieu can nhap qua nhieu ban ko the tu nhap tay 
// va khi tat di cos the luu lai du lieu khi tat may khong can nhap lai 
// bn co the tai su dung , dem tu may nay sang may khac va tu o nay sang o khac 
//co hai loai tep 
//1 tep van ban 
//2 tep nhi phan 
//
//1. tep van ban thuong co duoi .txt ban co the de dang tao tep bang bat ki trinh soan van ban don gian nao nhu Notepad
//khi ban mo tep do , ban se thay tat ca noi dung trong tep duong dai van ban thuan tuy. Ban co the de dang chinh sua hoac 
//xoa noi dung 
//2.tep nhi phan 
//cac tep nhi phan chu yeu la tep .bin trong may tinh cua ban 
//thay vi luu tru du lieu o dang van ban thuan tuy , ho luu tru du lieu o dang nhi phan (0 va 1 )
//chung ta co the chua mot luong lon du lieu cao hon , khong the doc duoc de dang va cung cap bao mat tot hon cac tep van ban
// 
cac thao tac 
1 tao mot tep moi 
2 mo mot tep hien co 
3 doc va ghi thong tin vao tep 
4 dong tep
lam viec voi tep 
khi lam viec voi tep, ban can khai bao con tro kieu tep. khia bao nay la can thiet der giao tiep tep va chuong trinh 
FILE *fptr;

cac ham xu li File trong C
co nhieu ham trong thu vien C de mo, doc , ghi , tim kiem va dong file. duoi day la danh sach cac chuc nang xu ly file trong C

1. fopen() :mo tep moi hoac file dang ton tai 
2. fprintf() :ghi du lieu vao file 
3. fscanf() :doc du lieu tu file
4. fputc() :ghi mot ki tu vao file 
5. fgetc() :doc mot ki tu tu file
6. fclose() :dong file
7. fseek() :dat con tro tap tin vao vi tri da chon 
8. fputw() :ghi mot so nguyen vao file 
9. fgetw() : doc mot so nguyen tu file
10. ftell() :tra ve vi tri hien tai 
11. rewind() :dat con tro tap tin vao dau tap tin 


//Mo File
FILE *fptr;
fptr = fopen("fileopen","mode");
	vi du 
fopen("newprogram.txt",	"w");// W: mo mot file de ghi va neu ch ton tai thi tu tao 
fopen("oldprogram.bin","rb");//rb: mo ra de doc

ban co the su dung cac che do mode trong ham fopen().
r: mo file che do doc
w:mo file o che do ghi 
a:mo file van ban o che do noi them noi dung vao noi dung co san trong file
r+: mo file van ban o che do doc va ghi 
w+:mo file van ban o che do doc va ghi 
a+:mo file van ban o che do doc va ghi 

dong file
fclose(fptr); 































































