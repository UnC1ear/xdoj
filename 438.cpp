#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int m,n;
    cin >> m >> n;
    int pa[100][100];
    int pb[100][100];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
            cin >> pa[i][j];
    }
    int cnt=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin >> pb[i][j];
            if(pa[i][j]==pb[i][j])
                cnt++;
        }
    }
    float sim=(float)cnt/(m*n)*100;
    cout << fixed << setprecision(2) << sim;
    return 0;
}