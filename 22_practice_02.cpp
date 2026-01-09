#include<iostream>
using namespace std;
int main(){
    int r=100,c=100;
    //cout << "enter you want rows :";
    //cin >>n;
    for(int i=0; i<20; i++){
        for(int j=0; j<=12; j++){
            if(i<4 && j<=12){
                cout << "* ";
            }
            if(i>=4 && i<8 && j<4){
                cout << "* " ;
            }
            if(i>=4 && i<8 && j>=4 && j<=13){
                cout << "  ";
            }
            if(i>=8 && i<12 && j<=12){
                cout << "* ";
            }
            if(i>=12 && i<16 && j<8){
                cout << "  " ;
            }else if(i>=12 && i<16 && j>=8 && j<=12){
                cout << "* " ;
            }
            if(i>=16 && i<=r && j<=12){
                cout << "* ";
            }
            if(j>=12 && j<=14){
                cout << "  ";
            }
        }
        for(int j=13; j<30; j++){
            if(i<j-i)
            cout << "*";
        }
        cout  << endl;
    }

}

