#include<iostream>
using namespace std;
int main(){
	int i, j, k,s,m ,n,rows=5,brows=rows-1;
	for(i=1;i<=5;i++){
		for(k=rows-i;k>=1;k--){
			cout<<" ";
		}
		for(k=1;k<=i;k++){
			cout<<"*";
		}
		cout<<endl;
	}
	
	for(s=1;s<=brows;s++){
		for(n=brows;n<brows;n--){
			cout<<" ";
		}
		for(m=brows-s;m>=1;m--){
			
			cout<<"*";
		}
		cout<<endl;
	}
}
