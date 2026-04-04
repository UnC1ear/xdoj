#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    vector<string> month={"January","February","March","April","May","June","July","August","September","October","November","December"};
    int mon;
    cin >> mon;
    if(mon>12)
        cout << "wrong";
    else
        cout << month[mon-1];
    return 0;
}