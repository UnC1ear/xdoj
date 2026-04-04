#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int m,n;
    cin >> m >> n;
    vector<vector<int>> arr(m,vector<int>(n));
    vector<int> temp;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            int a;
            cin >> a;
            temp.push_back(a);
        }
    }

    sort(temp.begin(),temp.end(),greater<int>());

    int index=0;
    for(int j=0;j<m;j++){
        if(j%2==0){
            for(int i=0;i<n;i++){
            arr[j][i]=temp[index++];
        }}
        else{
        for(int i=n-1;i>=0;i--){
            arr[j][i]=temp[index++];
        }}
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}