#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    int num[2];
    char op;
    string str;
    char nm[3][8];

    getline(cin,str);
    int row=0,col=0;
    for(int i=0;i<str.length();i++){
        if(str[i]!=' '){
            nm[row][col++]=str[i];
        }
        else{
            nm[row][col]='\0';
            row++;
            col=0;
        }
    }

    int index=0;
    for(int i=0;i<3;i++){
        if(isdigit(nm[i][0])){
            num[index++]=atoi(nm[i]);
        }
        else{
            op=nm[i][0];
        }
    }

    if(op=='+')
        cout << num[0]+num[1];
    else if(op=='-')
        cout << num[0]-num[1];
    else if(op=='*')
        cout << num[0]*num[1];
    else if(op=='/')
        cout << num[0]/num[1];
    else if(op=='%')    
        cout << num[0]%num[1];
    return 0;
}