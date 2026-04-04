#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cctype>
using namespace std;

int main(){
    string str,temp;
    vector<int> result;
    cin >> str;
    int i=0;
    while(i<str.length()){
        if(isdigit(str[i])){
            temp.push_back(str[i]);
            int j=i+1;
            while(isdigit(str[j]) && j<str.length()){
                temp.push_back(str[j]);
                j++;
            }
            result.push_back(stoi(temp));
            temp.clear();
            i=j;
        }else{
            i++;
        }
    }
    sort(result.begin(),result.end(),greater<int>());
    for(const int& it : result){
        cout << it << " ";
    }
    return 0;
}