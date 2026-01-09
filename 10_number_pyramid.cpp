#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number of row of number pyramid : ";
    cin>>n;
    for (int i=1 ; i<=n ; i++){
        for (int j=1 ; j<=i ; j++){
            if(i<10){
                cout << i<<"  ";
            }else{
                cout << i<<" ";
            }
        }cout << endl;
    }
}

