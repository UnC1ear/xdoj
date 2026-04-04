#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr;
    while(n>0){
        int temp;
        temp=n%10;
        arr.push_back(temp);
        n/=10;
    }
    sort(arr.begin(),arr.end(),greater<int>());
    for(const auto& it:arr){
        cout << it << ' ';
    }
    return 0;
}