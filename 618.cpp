#include<iostream>
using namespace std;

int main(){
    int arr[20]={0};
    int n;
    cin >> n;

    for(int i=0;i<n;i++)
        cin >> arr[i];

    int max=0,min=0;
    for(int i=0;i<n;i++){
        if(arr[i]>arr[max])
            max=i;
        if(arr[i]<arr[min])
            min=i;
    }
    int t=arr[max];
    arr[max]=arr[min];
    arr[min]=t;
    for(int i=0;i<n;i++)
        cout << arr[i] << ' ';
    return 0;
}