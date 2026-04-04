#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Top {
    string country;
    int num;
};

bool compare(const Top &a, const Top &b) {
    return a.num > b.num;
}

int main() {
    int n;
    cin >> n;
    
    vector<Top> countries(n);
    for (int i = 0; i < n; i++) {
        cin >> countries[i].country >> countries[i].num;
    }
    
    sort(countries.begin(), countries.end(), compare);
    
    for (const Top &item : countries) {
        cout << item.country << " " << item.num << endl;
    }
    
    return 0;
}