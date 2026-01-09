#include<iostream>
using namespace std;

int main(){
    for(int i=0; i<=24; i++){
        for(int j=0; j<=40; j++){

        //1 st row
            if((i==0)){
                if((10<=j) && (j<=30)){
                    cout << "_";
                }else{
                    cout << " ";
                }
            }

        //triangle prtint
            int a=10;
            if((i>=1) &&(i<=10) && (j<=10) &&  (a==j) ){
                    cout << "*";
                    a--;
            }
        }cout << endl;
    }


}

