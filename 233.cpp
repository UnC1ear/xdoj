#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    string str;
    getline(cin,str);
    int m;
    cin >> m;
    int len=str.size();
    if(m>len)
        cout << "error";
    else{
        string sub=str.substr(m-1);
        cout << sub;
    }
    return 0;
}