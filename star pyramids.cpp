#include<iostream>
using namespace std;
int main(){
	int i,k,rows,s;
	rows=5;
	for(i=1;i<=rows;i++){
		for(k=rows-i;k>0;k--){
			cout<<" ";
		}
		for(s=1;s<=i;s++){
			cout<<"*";
		}
		cout<<endl;
	} 
}
