//Mang 1 Chieu 
/* mang 1 chieu de luu tru so luong lon cac bien cos cung kieu du lieu lai voi nhau*/
/*
int main(){
	data Type ArrayName[sizeOfArray];
	int a[100];//khai bao mot mang so nguyen co toi da 100 phan tu
	long long b[100]
	float c[50];
	double d[1000 ];
	char str[10000];
	return 0;
}
int main(){
	int a[5];
	scanf("%d",&a[1]);
	printf("gia tri cua phan tu thu 2 trong mang la:%d",a[1]);
	return 0;
}

// KIEu khai bao thu 2
int main(){
	int a[5]={2,3,4,1,6};
	return 0;
}




int main(){
	int a[5]; // de nhap tat ca cac phan tu trong mang nhanh hon 
	for(int i=0;i<5;i++){
		printf("Nhap gia tri cho phan tu %d:",i+1);
		scanf("%d",&a[i]);
	}
	//in ra cac phan tu
	for(int i=0;i<5;i++){
		printf("%d ",a[i]);
	} 
	printf("\n");
	//in nguoc
	for(int i=4;i>=0;i--){
		 printf("%d ",a[i]);
	}
	
	return 0;
}

int main(){
	int n;
	printf("so luong phan tu cua mang:");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		printf("%d", a[i]);
	}
	
}



// cho mot mang so nguyen co khong qua  10k phan tu 
// phai khai bao du 10k 
int main(){
	int n, a[10000];
	return 0;
} 

*/
// doi voi mang trong ham thi se dung con tro nen cac gia tri thuc hien trong ham se duoc giu nguyen
void nhap(int a[],int n){
	printf("nhap cac phan tu  trong mang\n");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
} 
int main(){
	int n,a[1000];
	scanf("%d",&n);
	nhap(a,n);
	for(int i=0;i<n;i++){
		printf("%d", a[i]);
	}
	return 0;
}

//tinh tong
 
void nhap(int a[],int n){
	printf("nhap cac phan tu  trong mang\n");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
} 

void in(int a[],int n){
	for(int i=0;i<n;i++){
		printf("%d",a[i]);
	}
} 

void sum(int a[],int n){
	int res=0;
	for(int i=0;i<n;i++){
		res+=a[i]
	}
} 
int main(){
	int n,a[1000];
	scanf("%d",&n);
	nhap(a,n);
	in(a,n);
	printf("tong %d",sum(a,n));
	return 0;
}




// hàm kt so nguyen to
int nt(int n){
	for(int i=2;i<sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return n>1;
} 

int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	// nhap cac phan tu 
	 for(int i=0;i<n;i++) scanf("%d",&a[i]);
	 int cnt=0;
	 for(int i=0;i<n;i++){
	 	if(nt[i]){
	 			++cnt;
		 }
	 }
	 printf("%d",cnt);
	 
	 return 0;
	 
}


//kt max
int max=a[0];
for(int i=0;i<n;i++){
	if(a[i]>max) max=a[i]
}
















