#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main(){
    int n,m,t,k;
    cin >> n >> m >> t >> k;
    vector<vector<int>> arr(n,vector<int>(m,0));

    int top,bottom,left,right;
    bool find=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> arr[i][j];
            if(!find && k==arr[i][j]){
                top=i;
                left=j;
                find=true;
            }
        }
    }
    find=false;
    for(int i=n-1;i>=0;i--){
        if(find)
            break;
        for(int j=m-1;j>=0;j--){
            if(!find && k==arr[i][j]){
                bottom=i;
                right=j;
                find=true;
                break;
            }
        }
    }

    set<int> visit;
    int count=0;
    for(int i=left;i<=right;i++){
        if(top>0){
            if(visit.find(arr[top-1][i])==visit.end()){
                visit.insert(arr[top-1][i]);
                count++;
            }
        }
        if(bottom<n-1){
            if(visit.find(arr[bottom+1][i])==visit.end()){
                visit.insert(arr[bottom+1][i]);
                count++;
            }
        }
    }
    for(int i=top;i<=bottom;i++){
        if(left>0){
            if(visit.find(arr[i][left-1])==visit.end()){
                visit.insert(arr[i][left-1]);
                count++;
            }
        }
        if(right<m-1){
            if(visit.find(arr[i][right+1])==visit.end()){
                visit.insert(arr[i][right+1]);
                count++;
            }
        }
    }
    cout << count;
    return 0;
}