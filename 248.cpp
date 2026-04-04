#include<iostream>
using namespace std;

int main(){
    int m,p,n;
    cin >> m >> p >> n;
    int cash=0;
    int k,d;
    for(int i=0;i<n;i++){
        cin >> k >> d;
        cash-=k*d;
        m+=k;
    }
    cout << cash+m*d;
    return 0;
}