#include <iostream>
#include <vector>
using namespace std;

int digitSum(long long num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int main() {
    int n;
    cin >> n;
    
    long long bestNumber = 0;
    int bestSum = -1;
    
    for (int i = 0; i < n; i++) {
        long long num;
        cin >> num;
        int sum = digitSum(num);
        
        if (sum > bestSum || (sum == bestSum && num > bestNumber)) {
            bestSum = sum;
            bestNumber = num;
        }
    }
    
    cout << bestNumber << endl;
    
    return 0;
}