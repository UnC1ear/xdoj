#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int>& nums) {
    int left = 0; // 指向当前需要交换的位置
    
    for (int right = 0; right < nums.size(); right++) {
        if (nums[right] != 0) {
            swap(nums[left], nums[right]);
            left++;
        }
    }
}

int main() {
    int n;
    cin >> n;
    
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    
    moveZeroes(nums);
    
    for (int i = 0; i < n; i++) {
        cout << nums[i] << (i < n - 1 ? " " : "");
    }
    cout << endl;
    
    return 0;
}