#include<iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;

bool isprime(int n){
    if(n<2) return false;
    for(int i=2;i*i<=n;i++){
        if(n%i==0)  return false;
    }
    return true;
}

int main(){
    string str,result;
    cin >> str;
    for(const auto& it:str){
        if(isdigit(it)) result.push_back(it);
    }
    if(result.empty()){
        cout << 0;
    }else{
        int num=stoi(result);
        if(isprime(num) || num==1 || num==0)
            cout << num;
        else{
            for(int i=num/2;i>=1;i--){
                if(num%i==0){
                    cout << i;
                    break;
                }
            }
        }
    }
    return 0;
}