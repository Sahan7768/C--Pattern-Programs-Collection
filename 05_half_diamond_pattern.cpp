#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number of row half diamond patttern: ";
    cin>>n;
	for (int i=1 ; i<=n ; i++){
        if(i%2==1){
            cout<<endl;
            for (int j=0 ; j<=i ; j++){
                if(j%2==1){
                    cout <<" *  ";
                    }
                }
                cout<<endl;
        }else{
            for (int j=1 ; j<=i ; j++){
                if(j%2==0){
                    cout <<"   *";
                }
            }
        }
    }
    for (int i=n-1; i>0 ; i--){
        if(i%2==1){
            cout<<endl;
            for (int j=0 ; j<=i ; j++){
                if(j%2==1){
                    cout <<" *  ";
                    }
                }
                cout<<endl;
        }else{
            for (int j=1 ; j<=i ; j++){
                if(j%2==0){
                    cout <<"   *";
                }
            }
        }
    }
return 0;
}





