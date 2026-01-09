#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number of row : ";
    cin>>n;
    char ch= 'A';
    for(int i=2 ; i<=n ; i++){
        for(int j=1 ; j<i ; j++){
            cout<<ch<<" ";
            ch++;
            if(ch=='Z'){
                ch='A';
            }
        }
        cout <<endl;
    }
return 0;
}

