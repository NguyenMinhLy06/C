  //So Hoan Hao
//cac so hoan hao la so co cac tong cac uoc bang chinh no 
//vidu 6: 1 2 3    28: 1 2 4 7 14
 #include<stdio.h>
 #include<string.h> 
 #include<math.h>
 // cach thong thuong 
 // chi su dung voi test case nho 
 int hh(long long n){
 	long long sum = 1;
 	for(int i =2;i<=sqrt(n);i++){
 		if(n%i==0){
 			//so hoan hao ko la so chinh phuong nen khong can xet th i*i
 			//hoac co the xet de chuan hon
 			if(i!=n/i){
            sum +=i +n/i;// tinh chat doi xung n=a*b
			 }else sum+=i;
 			
		 } 
	 }
	 if(sum==n) return 1;
	 else return 0;
 }
 
 // cach lam khac khi n lon hon 10mu18
 // ly thuyet: neu p la so nguyen to va 2mup -1  cung la so nguyen to thi 
 //2mu(p-1) nhan voi (2mup  -1) la so hoan hao
 //vidu: 2mu2-1=2 la so nguyen to v 2 la so nguyen to thi 2mu(2-1)nhan(2mu2-1)=6 la so hoan hao 
 
 // ta phai co ham kt songuyento
 int nt(int n){
 	for(int i=2;i<=sqrt(n);i++){
 		 if(n%i==0) return 0;
 		 
	 }
	 return n>1; 
	
 }
 // su dung ham 
 // tha thay cong thuc la ham mu nen p chi can tu 1-32 nen se nam trong 10mu18 theo de bai
  
int check(long long n){
	for(int i=1;i<=32;i++){
		if(nt(i)){
			int tmp= (int)pow(2,i)-1;
			if(nt(tmp)){
				long long hh=tmp*(int)pow(2,i-1);
				if(hh==n) return 1;
			}	
		}
	}
	return 0;
}
 
 
 // cach lam mang
 // co the dung sangsonguyen to de toi uu hon  
 long long ans[10];// vi co 8 so hh nen tao 10
 int n=0;
 void init(){
 	for(int i=1;i<=32;i++){
 		if(nt(i)){
 			long long tmp= (int)pow(2,i)-1;
			if(nt(tmp)){
				ans[n++]=1ll*tmp*(int)pow(2,i-1);
		 }
	 }
 } 	

  int main(){
  	init();
  	for(int i=0;i<n;i++){
  		printf("%lld\n",ans[i]);
	  }
  }
 
 
 
 int main(){
 	int t;
 	scanf("%",&t);
 	printf()
 }
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
