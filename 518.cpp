#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr;
    for(int i=0;i<n;i++){
        int temp;
        cin >> temp;
        arr.push_back(temp);
    }
    int maxindex=0;
    int minindex=0;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[maxindex])
            maxindex=i;
        if(arr[i]<arr[minindex])
            minindex=i;
    }
    swap(arr[0],arr[maxindex]);
    if(minindex==0) minindex=maxindex;
    swap(arr[n-1],arr[minindex]);
    for(const auto& it:arr){
        cout << it << ' ';
    }
    return 0;
}