#include<iostream>
using namespace std;

int main(){
    int arr[100]={0};
    int n;
    cin >> n;

    for(int i=0;i<n;i++)
        cin >> arr[i];

    int target;
    cin >> target;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int sum=arr[i]+arr[j];
            if(sum==target){
            cout << i << ' ' << j << endl;
            return 0;
        }
        }
    }
    return 0;
}