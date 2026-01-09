#include<iostream>
using namespace std;

int  main(){
    int n;
    cout<<"enter number of row : ";
    cin>>n;

    for (int i=1 ; i<=n ; i++){
        for ( int j=n ; j>i ; j--){
            cout << "  ";

        }
        for (int j=0 ; j<i ; j+=2){
            if(i%2==1){
                cout << "  * ";
            }else{
                cout<<"  * ";
            }
        }
        cout<<endl;
    }
//    cout<<endl;cout<<endl;
    for (int i=2 ; i<n+3 ; i++){
        for ( int j=1 ; j<i ; j++){
            cout << "  ";
        }
        for (int j=n+1 ; j>i ; j-=2){
            if(i%2==0){
                cout << "  * ";
            }else{
                cout<<"  * ";
            }
        }
        cout<<endl;
    }
return 0;
}





