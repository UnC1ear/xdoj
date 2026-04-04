#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string str;
    cin >> str;
    string rts=str;
    reverse(rts.begin(),rts.end());
    if(str==rts)
        cout << "yes";
    else
        cout << "no";
    return 0;
}