#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    string ss;
    getline(cin,ss);
    ss.pop_back();
    stringstream str(ss);
    string word;
    int max=0;
    while(str >> word){
        if(word.size()>max) max=word.size();
    }
    cout << max;
    return 0;
}