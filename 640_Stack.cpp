#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    stack<int> arr;

    int temp;
    for(int i=0;i<n;i++){
        cin >> temp;
        if(arr.empty() || temp!=arr.top()){
            arr.push(temp);
        }
        else{
            arr.pop();
        }
    }

    if(arr.empty()){
        cout << "NULL";
    }
    else{
    vector<int> result;
    while(!arr.empty()){
        int mid=arr.top();
        arr.pop();
        result.push_back(mid);
        }

    for(int i=result.size()-1;i>=0;i--){
        if(i==0)
            cout << result[i];
        else
            cout << result[i] << ' ';
        }
    }
    return 0;
}