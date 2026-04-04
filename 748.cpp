#include<iostream>
#include<algorithm>
#include<vector>
#include<climits>
using namespace std;

int dp(int n,const vector<int>& a){
    vector<int> dp(n);
    dp[0]=a[0];
    int maxsum=a[0];
    for(int i=1;i<n;i++){
        dp[i]=max(dp[i-1]+a[i],a[i]);
        maxsum=max(maxsum,dp[i]);
    }
    return maxsum;
}

int main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
        cin >> a[i];
    cout << dp(n,a);
    return 0;
}