#include<stdio.h> 

int main(){
    int n;
    scanf("%d",&n);
    int counter=0;
    
    if(n<=1){
        printf("NO");
    }else{
        // V?ng l?p ch? làm nhi?m v? ð?m s? ý?c
        for(int i=1; i<=n; i++){
            if(n%i==0){
                counter++;
            }
        }
        
        // Ðýa ph?n in k?t qu? ra ngoài v?ng l?p
        if(counter==2){
            printf("YES");
        }else{
            printf("NO");
        }
    }
    return 0;
} 
