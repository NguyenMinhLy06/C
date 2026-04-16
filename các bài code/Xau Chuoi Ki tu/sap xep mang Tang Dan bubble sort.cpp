// sap xep mang theo thu tu tang  
#include<stdio.h>
#include<math.h>
//4 3 2 1 thi se can 3 lan 3 kt moi lan la 3 lan doi cho cac phan tu 
/*void bubble_sort(int a[], int n) {
    // VOng lap i ki?m soát s? l?n duy?t (c?n n-1 l?n)
    for (int i = 0; i < n - 1; i++) {
        
        // V?ng l?p j so sánh các c?p li?n k?
        // Sau m?i v?ng i, ph?n t? l?n nh?t ð? n?m ? cu?i, nên ta tr? ði i
        for (int j = 0; j < n - i - 1; j++) {
            
            // N?u s? trý?c > s? sau th? ð?i ch?
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void bubble_sort(int a[],int n){
		for(int i=0;i<n;i++){
		for(int j=0;j<i;j++){
				if(a[i]<a[j]){
					int tem=a[i];
					a[i]=a[j];
					a[j]=tem;
				}
		}
		}
}
*/
void bubble_sort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {// do moi lan thi phan tu cuoi la dung vi tri nen khong can xet nua
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
int main(){
	int n;
	int a[n];
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	bubble_sort(a,n);
	for(int i=0;i<n;i++){
		printf("%d ", a[i]);
	}
	return 0;
} 
