#include<iostream>
using namespace std;

int main(){
    int x;
    for(int i=0 ; i<=5 ; i++){
        for (int j=5 ; j>=i ; j--){
            cout << " ";
        }
        x=i;
        for(int j=1 ; j<=i ; j++){
            cout << x;
            x++;
        }
        cout<<endl;
    }
return 0;
}

