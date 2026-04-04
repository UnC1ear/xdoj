#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> light(n+1,1);
    for(int i=2;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(j%i==0){
                light[j]=-light[j];
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(light[i]==1){
            cout << i << ' ';
        }
    }
    return 0;
}