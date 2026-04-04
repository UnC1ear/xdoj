#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n>0){
        string str=to_string(n);
        reverse(str.begin(),str.end());
        int num=stoi(str);
        if(num>INT_MAX)
         return 0;
        else
            cout << num;
    }
    else{
        int mid=-n;
        string s=to_string(mid);
        reverse(s.begin(),s.end());
        int tar=stoi(s);
        if(tar>INT_MAX)
         return 0;
        else
            cout << -tar;
    }
    return 0;
}