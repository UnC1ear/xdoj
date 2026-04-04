#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    cin >> n;
    string str=to_string(n);
    int count[10]={0};
    for(int i=0;i<str.length();i++){
        int k=str[i]-'0';
        count[k]++;
    }
    for(int i=0;i<10;i++){
        if(count[i]!=0){
            cout << i << ":" << count[i] << endl;
        }
    }
    return 0;
}