#include<iostream>
#include<string>
#include<cctype>
#include<vector>

using namespace std;

int main(){
    string tar,cur;
    int is,n;

    cin >> tar;
    cin >> is;
    cin >> n;

    int index=0;
    vector<string> nm;
    for(int i=0;i<n;i++){
        cin >> cur;
        if(is){
            if(cur.find(tar) != string::npos)
                nm.push_back(cur);
        }
        else{
            string subcur,subtar;
            for(char c : tar)
                subtar+=tolower(c);
            for(char c : cur)
                subcur+=tolower(c);
            if(subcur.find(subtar) != string::npos)
                nm.push_back(cur);
        }
    }
    for(const string& s : nm)
        cout << s <<endl;
    return 0;
}