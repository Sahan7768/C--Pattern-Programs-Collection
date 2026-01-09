
#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter number of row of palindrome : ";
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
        x--;
        for(int j=0 ; j<i-1 ; j++){
            if(x<=10){
                x--;
                cout << x<<"  ";
            }else{
                x--;
                cout << x<<" ";
            }
        }
        cout<<endl;
    }
return 0;
}

