#include<iostream>
#include<string>
using namespace std;

int main(){
    string str;
    getline(cin,str);
    string result;
    for(int i=0;i<str.length()-1;i++){
        result.push_back(str[i]);
        result.push_back(' ');
    }
    result.push_back(str[str.length()-1]);
    cout << result;
    return 0;
}