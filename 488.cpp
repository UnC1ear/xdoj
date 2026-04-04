#include<iostream>
#include<string>
using namespace std;

int main(){
    int n;
    cin >> n;

    int num;
    int arr[10]={0};
    for(int i=0;i<n;i++){
        cin >> num;
        string str=to_string(num);
        for(int j=0;j<str.length();j++)
            arr[str[j]-'0']++;
    }

    int mostcount=0;
    for(int i=0;i<10;i++){
        if(arr[i]>mostcount)
            mostcount=arr[i];
    }
    cout << mostcount <<":";
    for(int i=0;i<10;i++){
        if(arr[i]==mostcount)
            cout << ' ' << i;
    }
    return 0;
}