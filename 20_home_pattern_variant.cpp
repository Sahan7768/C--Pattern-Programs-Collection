#include<iostream>
using namespace std;
int main(){
    int fv=5 , sv=15;
    int * p1, *p2 , p3;

    p1 = &fv;
    p2 = &sv;
    *p1 = 10;
    *p2 = *p1;
    cout << p1;
    p1 = p2;
    *p1 = 20;
    p3 = *p1 + *p2;
    p3++;
    --p3;

}

