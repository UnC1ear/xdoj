#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    vector<int> cake(n);
    int friends=0;

    for(int i=0;i<n;i++)
        cin >> cake[i];

    int sum=0;
    for(int i=0;i<n;i++){
        sum+=cake[i];
        if(sum>=k){
            friends++;
            sum=0;
        }
    }

    if(sum>0)
        friends++;

    cout << friends << endl;
    return 0;
}