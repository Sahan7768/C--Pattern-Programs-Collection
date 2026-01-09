#include<iostream>
using namespace std;
int main(){
    int n,a;
    cout<<"enter the number of row : ";
    cin>>n;
    for(int i=0 ; i<=n ; i++){
        int x=i , a=i;
        for(int j=n ; j>i ; j--){
            cout<<"   ";
        }for(int j=1 ; j<=i ; j++){
            if(x<=9){
                cout<<x<<"  ";
                x++;
            }else{
                cout<<x<<" ";
                x++;
            }
        }x--;
        for(int j=1 ; j<a ; j++){
            if(x<=10){
                x--;
                cout<<""<<x<<"  ";
            }else{
                x--;
                cout<<""<<x<<" ";
            }
            
        }
        cout<<endl<<endl;
    
    }


return 0;
}
