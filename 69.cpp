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

    for(int i=0;i<m;i++){
        int maxlen=0,len=0,start,end,fstart=-1,fend=-1;
        int in=0;
        for(int j=0;j<n;j++){
            if(arr[i][j]==1){
                if(in==0){
                    in=1;
                    start=j;
                    len=1;
                }
                if(in){
                    len++;
                }
            }
            else{
                if(in){
                    end=j-1;
                    in=0;
                    if(len>maxlen){
                        fstart=start;
                        fend=end;
                        maxlen=len;
                    }
                    len=0;
                }
            }
        }
        if(in){
            end=n-1;
            if(len>maxlen){
                fstart=start;
                fend=end;
                maxlen=len;
        }
    }
        if(maxlen>0)
            cout << fstart << ' ' << fend << endl;
        else
            cout << -1 << ' ' << -1 << endl;
    }
    return 0;
}