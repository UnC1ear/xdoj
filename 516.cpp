#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

int main() {
    int x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;
    cin >> x4 >> y4;
    
    vector<pair<int, int>> points;
    points.push_back({x1, y1});
    points.push_back({x2, y2});
    points.push_back({x3, y3});
    points.push_back({x4, y4});
    
    vector<int> dist_sq;
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            int dx = points[i].first - points[j].first;
            int dy = points[i].second - points[j].second;
            dist_sq.push_back(dx * dx + dy * dy);
        }
    }
    
    sort(dist_sq.begin(), dist_sq.end());
    dist_sq.pop_back();
    dist_sq.pop_back();
    
    int min_sq = *min_element(dist_sq.begin(), dist_sq.end());
    int max_sq = *max_element(dist_sq.begin(), dist_sq.end());
    
    int area = sqrt(min_sq * max_sq);
    cout << area << endl;
    
    return 0;
}