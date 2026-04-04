#include<iostream>
#include<vector>
using namespace std;
//逐步缩小区域
int main(){
    int n;
    cin >> n;
    vector<vector<int>> arr(n, vector<int>(n, 0));
    
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int num = 1;
    
    while(top <= bottom && left <= right){
        // 从左到右
        for(int i = left; i <= right; i++){
            arr[top][i] = num++;
        }
        top++;
        
        // 从上到下
        for(int i = top; i <= bottom; i++){
            arr[i][right] = num++;
        }
        right--;
        
        // 从右到左
        if(top <= bottom){
            for(int i = right; i >= left; i--){
                arr[bottom][i] = num++;
            }
            bottom--;
        }
        
        // 从下到上
        if(left <= right){
            for(int i = bottom; i >= top; i--){
                arr[i][left] = num++;
            }
            left++;
        }
    }
    
    // 输出结果
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++)
            printf("%-2d",arr[i][j]);
        cout << endl;
    }
    return 0;
}