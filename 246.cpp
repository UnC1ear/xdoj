#include<iostream>
#include<sstream>
#include<string>
#include<cctype>
using namespace std;

int main(){
    string origin;
    getline(cin,origin);
    for(auto& c:origin){
        c=tolower(c);
    }
    stringstream ss(origin);

    string target;
    cin >> target;
    string goal(target);
    for(auto& c:goal){
        c=tolower(c);
    }

    string temp;
    int count=0;
    while(ss >> temp){
        if(temp==goal)
            count++;
    }
    cout << target << ' ' << count;
    return 0;
}