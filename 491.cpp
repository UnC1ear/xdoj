#include<iostream>
using namespace std;

int main(){
    int T;
    cin >> T;
    int mid[100]={0};

    for(int i=0;i<T;i++){
        int n;
        cin >> n;
        int arr[100][100]={0};
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++)
                cin >> arr[j][k];
        }
        bool is=true;
        for(int j=1;j<n;j++){
            for(int k=0;k<j;k++){
                if(arr[j][k]!=0){
                    is=false;
                    break;
                }
            }
            if(!is)
            break;
        }
        if(is)
            mid[i]=1;
    }
    for(int i=0;i<T;i++){
        if(mid[i]==1)
        cout << "YES" << endl;
        else
        cout << "NO" << endl;
    }
    return 0;
}