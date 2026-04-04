#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    int n,location;
    cin >> n >> location;
    string str;
    cin >> str;

    string num;
    for(char ch : str)
        if(isdigit(ch)){
            num=ch;
            break;
        }
    int index=str.find(num);
    str.erase(index,1);

    int len=str.length();   //长度变量要及时更新

    for(int i=0;i<len-1;i++){       //相同元素用冒泡，反之选择  外层控制交换次数
        for(int j=0;j<len-1-i;j++){         //内层控制单轮交换次数
            if(tolower(str[j])>tolower(str[j+1])){
                char temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
        }       
    }

    str.insert(location,num);
    cout << str << endl;
    return 0;
}