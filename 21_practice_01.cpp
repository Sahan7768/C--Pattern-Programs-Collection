#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "enter you want rows : ";
    cin >> n;

    for(int i=0; i<n+1; i++){
//        cout << i <<" "  ;
        if(i<n/2+1){
            for(int j=0; j<i; j++){
                if(i%2==0 && j%2==0){
                    cout << "*   ";
                }else if(i%2==1 && j%2==1){
                    cout << "  * ";
                }
            }
        }cout << endl;
        if(i>=n/2){
            for(int j=n/2; j>i-n/ 2; j--){
                if(i%2==1 && j%2==1){
                    cout << "*   ";
                }else if(i%2==0 && j%2==0){
                    cout << "  * ";
                }
            }
        }

    }
}

