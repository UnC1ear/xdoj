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

    sort(temp.begin(),temp.end());

    int index=0;
    for(int j=0;j<n;j++){
        if(j%2!=0){
            for(int i=0;i<m;i++){
            arr[i][j]=temp[index++];
        }}
        else{
        for(int i=m-1;i>=0;i--){
            arr[i][j]=temp[index++];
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