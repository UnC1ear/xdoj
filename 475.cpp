#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string str;
    cin >> str;
    bool ishuiwen=true;
    for(int i=0;i<(str.length())/2;i++){
        if(tolower(str[i]!=tolower(str[str.length()-1-i]))){
            ishuiwen=false;
            break;
        }
    }
    cout << str << endl;
    if(ishuiwen)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}