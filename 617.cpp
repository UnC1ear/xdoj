#include<iostream>
using namespace std;

int main(){
    int arr[50]={0};
    int n;
    cin >> n;

    for(int i=0;i<n;i++)
        cin >> arr[i];

    int max=0;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[max])
            max=i;
    }
    cout << arr[max] << " " << max+1;
    return 0;
}