#include<iostream>
using namespace std;

int main(){
    int arr[16][16];
    for(int i=0;i<16;i++){
        for(int j=0;j<16;j++)
            cin >> arr[i][j];
    }
    int result[16][16];

    for(int i=0;i<16;i++){
        for(int j=0;j<16;j++){
            if(i==0 || j==0 || i==15 || j==15){
                result[i][j]=arr[i][j];
            }else{
                result[i][j]=(arr[i-1][j-1]+arr[i-1][j]+arr[i-1][j+1]+arr[i][j-1]+arr[i][j]+arr[i][j+1]+arr[i+1][j-1]+arr[i+1][j]+arr[i+1][j+1])/9;
            }
        }
    }
    for(int i=0;i<16;i++){
        for(int j=0;j<16;j++)
            cout << result[i][j] << ' ';
        cout << endl;
    }
    return 0;
}