#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> W(n);
    int total=0;
    for(int i=0;i<n;i++){
        cin >> W[i];
        total+=W[i];
    }

    vector<bool> dp(total+1,false);
    dp[0]=true;

    for(int i=0;i<n;i++){
        int w=W[i];
        for(int j=total;j>=w;j--){
            if(dp[j-w])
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
    int ans=total-2*best;
    cout << ans;
    return 0;
}