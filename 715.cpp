#include<iostream>
#include<string>
#include<vector>

using namespace std;

struct lover{
    string ID;
    int loves;
};

int main(){
    int N;
    cin >> N;
    vector<string> fans(N);
    for(int i=0;i<N;i++)
        cin >> fans[i];
    
    int M;
    cin >> M;
    vector<lover> love(M);
    int sum=0;
    for(int i=0;i<M;i++){
        cin >> love[i].ID;
        cin >> love[i].loves;
        sum+=love[i].loves;
    }

    float av=(float)sum/(float)M;
    bool exist=false;
    int strangers=0;
    for(int i=0;i<M;i++){
        bool isfan=false;
        for(int j=0;j<N;j++){
                if(love[i].ID==fans[j]){
                    isfan=true;
                    break;
                }
            }
        if(!isfan){
            if(love[i].loves>av){
                cout << love[i].ID << endl;
                exist=true;
            }
            else{
                strangers++;
            }
        }
    }
    if(!exist){
        cout << strangers << endl;
    }
    return 0;
}