#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int arr[16][16];
    for(int i=0;i<16;i++){
        for(int j=0;j<16;j++)
            cin >> arr[i][j];
    }

    int result[16][16];
    vector<int> temp(9);

    for(int i=0;i<16;i++){
        for(int j=0;j<16;j++){
            if(i==0 || j==0 || i==15 || j==15){
                result[i][j]=arr[i][j];
            }else{
                temp[0]=arr[i-1][j-1];
                temp[1]=arr[i-1][j];
                temp[2]=arr[i-1][j+1];
                temp[3]=arr[i][j-1];
                temp[4]=arr[i][j];
                temp[5]=arr[i][j+1];
                temp[6]=arr[i+1][j-1];
                temp[7]=arr[i+1][j];
                temp[8]=arr[i+1][j+1];
                sort(temp.begin(),temp.end());
                result[i][j]=temp[4];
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