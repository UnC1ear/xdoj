#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> nums(N);
    for (int i = 0; i < N; i++) {
        cin >> nums[i];
    }
    
    int max_count = 0;
    int max_sum = 0;
    vector<int> counts(N);
    vector<int> sums(N);
    
    for (int i = 0; i < N; i++) {
        int num = nums[i];
        int count_even = 0;
        int sum_even = 0;
        string s = to_string(num);
        for (char c : s) {
            int digit = c - '0';
            if (digit % 2 == 0) {
                count_even++;
                sum_even += digit;
            }
        }
        counts[i] = count_even;
        sums[i] = sum_even;
        if (count_even > max_count) {
            max_count = count_even;
        }
        if (sum_even > max_sum) {
            max_sum = sum_even;
        }
    }
    
    for (int i = 0; i < N; i++) {
        if (counts[i] == max_count && sums[i] == max_sum) {
            cout << "Yes " << nums[i] << " " << max_count << " " << max_sum << endl;
            return 0;
        }
    }
    
    cout << "No" << endl;
    return 0;
}