#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cstdio>

using namespace std;

struct student{
    int ID;
    string name;
    float avscore;
};

bool compare(const student& a,const student& b){
    if(a.avscore==b.avscore)
        return a.ID<b.ID;
    else
        return a.avscore>b.avscore;
}

int main(){
    int N;
    cin >> N;

    vector<student> students(N);
    for(int i=0;i<N;i++){
        int sum=0,mark;
        cin >> students[i].ID >> students[i].name;
        cin >> mark;
        sum+=mark;
        cin >> mark;
        sum+=mark;
        cin >> mark;
        sum+=mark;
        students[i].avscore=sum/3.0;
    }

    stable_sort(students.begin(),students.end(),compare);

    for(int i=0;i<N;i++){
        cout << students[i].ID << ' ' << students[i].name;
        printf(" %.1f\n",students[i].avscore);
    }
    return 0;
}