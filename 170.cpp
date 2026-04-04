#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

struct student{
    string ID;
    int tolmark;
    int eng;
};

bool compare(const student& a,const student& b){
    if(a.tolmark!=b.tolmark)    return a.tolmark>b.tolmark;
    if(a.eng!=b.eng)    return a.eng>b.eng;
    return a.ID<b.ID;
}

int main(){
    int m,n;
    cin >> m >> n;
    vector<student> students;
    for(int i=0;i<m;i++){
        student temp;
        cin >> temp.ID >> temp.tolmark >> temp.eng;
        students.push_back(temp);
    }

    sort(students.begin(),students.end(),compare);

    for(int i=0;i<n;i++){
        cout << students[i].ID << ' ' << students[i].tolmark << ' ' << students[i].eng << endl;
    }
    return 0;
}