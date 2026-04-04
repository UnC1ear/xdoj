#include <iostream>
using namespace std;

int main(){
    int n,m;
    cin >> m >> n;
    int arr[100][100]={0};

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
            cin >> arr[i][j];
    }

    int count=0;
    for(int i=0;i<m;i++){
        int min=arr[i][0];
        for(int j=1;j<n;j++){
            if(min>arr[i][j])
                min=arr[i][j];
            }
        
        for(int j=0;j<n;j++){
            if(arr[i][j]==min){
                int isbig=1;
                for(int row=0;row<m;row++){
                    if(arr[row][j]>arr[i][j]){
                    isbig=0;
                    break;
                    }
                }
            if(isbig){
            cout << i << ' ' << j << ' ' << arr[i][j] << endl;
            count++;
            }
        }
    }
}
    if(count==0)
    cout << "no" << endl;
    return 0;
}