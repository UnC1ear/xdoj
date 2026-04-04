#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string str;
    cin >> str;

    int sum=0;
    bool hashex=false;
    for(char c:str){
        if(isdigit(c)){
            sum+=c-'0';
            hashex=true;
        }
        if(isalpha(c) && (toupper(c)>='A' && toupper(c)<='F')){
            sum+=toupper(c)-'A'+10;
            hashex=true;
        }
    }
    if(hashex)
        cout << sum;
    else
        cout << -1 << ' ' << str;
    return 0;
}