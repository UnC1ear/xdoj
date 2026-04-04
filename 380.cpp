#include<iostream>
#include<vector>
using namespace std;

int main(){
    int w[25]={0,2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89};
    int n;
    cin >> n;
    int W[5]={w[n],w[n+1],w[n+2],w[n+3],w[n+4]};
    int total=0;
    for(int i=0;i<5;i++)
        total+=W[i];
    vector<bool> dp(total+1,false);
    dp[0]=true;
    for(int i=0;i<5;i++){
        int a=W[i];
        for(int j=total;j>=a;j--){
            if(dp[j-a])
                dp[j]=true;
        }
    }

    int best=0;
    for(int i=total/2;i>=0;i--){
        if(dp[i]){
            best=i;
            break;
        }
    }
    int ans=total-best*2;
    cout << ans;
    return 0;
}