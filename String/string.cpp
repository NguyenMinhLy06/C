#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* ======================================================================
                   BANG TRA CUU NHANH CAC HAM TRONG <string.h>
   ======================================================================
   Quy uoc: dest (chuoi dich), src (chuoi nguon), n (so luong ky tu/byte)
   ======================================================================

   1. NHOM DO DO DAI VA SAO CHEP (Copy)
   - strlen(str)           : Tra ve so luong ky tu cua chuoi (khong tinh '\0').
   - strcpy(dest, src)     : Copy toan bo chuoi src de len chuoi dest.
   - strncpy(dest, src, n) : Copy toi da n ky tu tu src sang dest. (An toan hon)

   2. NHOM NOI CHUOI (Concatenation)
   - strcat(dest, src)     : Noi toan bo chuoi src vao cuoi chuoi dest.
   - strncat(dest, src, n) : Noi toi da n ky tu tu src vao cuoi chuoi dest.

   3. NHOM SO SANH (Comparison)
   - strcmp(str1, str2)    : So sanh 2 chuoi. 
                             + Tra ve 0: 2 chuoi giong nhau.
                             + Tra ve < 0: str1 nho hon str2.
                             + Tra ve > 0: str1 lon hon str2.
   - strncmp(str1, str2, n): Giong strcmp nhung chi so sanh n ky tu dau tien.

   4. NHOM TIM KIEM VA CAT CHUOI (Search & Tokenize)
   - strchr(str, c)        : Tim vi tri DAU TIEN ky tu c xuat hien trong str.
   - strrchr(str, c)       : Tim vi tri CUOI CUNG ky tu c xuat hien trong str.
   - strstr(str, substr)   : Tim chuoi con substr ben trong chuoi lon str.
   - strtok(str, delim)    : Cat chuoi str thanh cac tu (token) bang cac ky tu 
                             phan cach delim (vd: dau phay, dau cach).

   5. NHOM THAO TAC BO NHO (Memory - Khong quan tam den ky tu '\0')
   - memset(ptr, value, n) : Dat gia tri value cho n byte dau tien cua ptr.
                             (Thuong dung de reset mang ve 0).
   - memcpy(dest, src, n)  : Copy chinh xac n byte tu src sang dest.
   - memmove(dest, src, n) : Giong memcpy nhung an toan hon khi vung nho de 
                             len nhau (overlap).
   - memcmp(ptr1, ptr2, n) : So sanh n byte dau tien cua 2 vung nho.

====================================================================== */

int main() {
    // Ban co the viet code cua ban o day de kiem tra cac ham tren
    printf("Bang tra cuu string.h da san sang!\n");
    
    return 0;
}
