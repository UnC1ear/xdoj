#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> tickets(n);
    
    for(int i = 0; i < n; i++) {
        cin >> tickets[i];
    }
    
    // 座位状态
    vector<vector<int>> seats(20, vector<int>(5, 0));
    // 每排剩余座位数
    vector<int> row_remaining(20, 5);
    
    for(int ticket_count : tickets) {
        vector<int> assigned_seats;
        
        // 先尝试找连续座位
        bool found = false;
        for(int row = 0; row < 20; row++) {
            // 如果这一排的空座位数足够
            if(row_remaining[row] >= ticket_count) {
                int continuous_count = 0;
                int start_col = -1;
                
                for(int col = 0; col < 5; col++) {
                    if(seats[row][col] == 0) {
                        if(continuous_count == 0) start_col = col;
                        continuous_count++;
                        
                        if(continuous_count == ticket_count) {
                            // 分配座位
                            for(int k = 0; k < ticket_count; k++) {
                                int seat_num = row * 5 + start_col + k + 1;
                                seats[row][start_col + k] = 1;
                                assigned_seats.push_back(seat_num);
                            }
                            row_remaining[row] -= ticket_count;
                            found = true;
                            break;
                        }
                    } else {
                        continuous_count = 0;
                        start_col = -1;
                    }
                }
            }
            if(found) break;
        }
        
        // 如果没有找到连续座位，分配最小编号的空座位
        if(!found) {
            int assigned = 0;
            for(int row = 0; row < 20 && assigned < ticket_count; row++) {
                for(int col = 0; col < 5 && assigned < ticket_count; col++) {
                    if(seats[row][col] == 0) {
                        int seat_num = row * 5 + col + 1;
                        seats[row][col] = 1;
                        assigned_seats.push_back(seat_num);
                        assigned++;
                        row_remaining[row]--;
                    }
                }
            }
        }
        
        // 输出结果
        for(size_t i = 0; i < assigned_seats.size(); i++) {
            if(i > 0) cout << " ";
            cout << assigned_seats[i];
        }
        cout << endl;
    }
    
    return 0;
}