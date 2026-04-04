#include<iostream>
#include<cstdio>

using namespace std;

struct ymd{
    int year;
    int month;
    int day;
};

bool isleapyear(int year){
    return ((year%4==0) && (year%100!=0)) || (year%400==0);
}

int main(){
    ymd t;
    scanf("%d,%d,%d",&t.year,&t.month,&t.day);
    int mon[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if(isleapyear(t.year))
        mon[1]=29;
    int sum=t.day;
    for(int i=0;i<t.month-1;i++){
        sum+=mon[i];
    }
    cout << sum;
}