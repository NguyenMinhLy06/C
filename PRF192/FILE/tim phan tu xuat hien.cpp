// tim phan tu xuat hien o mang mot ma khong xuat hien o mang hai
#include<iostream>
using namespace std;
int main(){
	int n,m; cin>>n>>m;
	map<int,int> mp;
	int x;
	for(int i=0;i<n;i++){
		 cin>>x;
		 mp[x]=1;
	}
	for(int i=0;i<m;i++){
		 cin>>x;
		 if(mp[x]==1){
		 	mp[x]=3;
		 }else{
		 	mp[x]=2;
		 }
	}
	
