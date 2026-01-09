#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number of row of rotate number pyramid : ";
    cin>>n;
    int x;
    for(int i=0 ; i<=n ; i++){
        x=i;
        for (int j=n ; j>=i ; j--){
            cout << "   ";
        }
        for(int j=1 ; j<=i ; j++){
            if(x<10){
                cout << x<<"  ";
                x++;
            }else{
                cout << x<<" ";
                x++;
            }
        }
        cout<<endl;
    }
return 0;
}

