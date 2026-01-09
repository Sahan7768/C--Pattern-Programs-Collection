#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number of row of hourglass peattern : ";
    cin>>n;
    for (int i=1 ; i<=n ; i++){
		for (int j=1 ; j<i ; j++){
			cout <<" ";
		}
		for (int j=n ; j>=i ; j--){
			cout <<" *";
        }
        if(i!=n){
            cout <<endl;
        }else{
            continue;
        }
	}
	for (int i=2 ; i<=n+1 ; i++){
		cout << " ";
		for (int j=n+1 ; j>i ; j--){
			cout <<" " ;
		}
		for (int j=1 ; j<i ; j++){
			cout <<"* ";
		}cout <<endl;
	}
return 0;
}

