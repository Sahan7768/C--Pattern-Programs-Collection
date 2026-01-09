#include<iostream>
using namespace std;
int main(){
//	int n=5;
	int y;
	for(int i=1 ;i<5 ; i++){
		for(int j=5;j>=i ;j--){
			cout<<" ";
		}
		int x=i;
		for(int j=1 ;j<=i;j++){
			if(j==1){
				cout<<i;
			}
			else{
				x++;
				cout<<x;
			}	
		}
		y=x-1;
		for(int j=2 ;j<=i ;j++){
			if(j==i){
				cout<<i;
			}else{
				cout<<y;	
			}
			y--;
		}
		cout<<endl;
	}
}

