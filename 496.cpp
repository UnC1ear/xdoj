#include <iostream>
using namespace std;

// 图像结构体
struct Image {
    int width;
    int height;
    int data[10][10]; // 题目约定宽高不超过10
};

int main() {
    Image img;
    cin >> img.width >> img.height;
    
    // 读入图像数据
    for (int i = 0; i < img.height; i++) {
        for (int j = 0; j < img.width; j++) {
            cin >> img.data[i][j];
        }
    }
    
    int degree;
    cin >> degree;
    
    // 计算旋转后的宽高
    int new_width, new_height;
    if (degree == 0 || degree == 180) {
        new_width = img.width;
        new_height = img.height;
    } else { // 90 或 270 度，宽高互换
        new_width = img.height;
        new_height = img.width;
    }
    
    // 创建旋转后的图像数据
    int new_data[10][10];
    
    // 根据角度进行旋转
    if (degree == 0) {
        for (int i = 0; i < new_height; i++) {
            for (int j = 0; j < new_width; j++) {
                new_data[i][j] = img.data[i][j];
            }
        }
    } else if (degree == 90) {
        // 顺时针90度：new_data[i][j] = img.data[img.height-1-j][i]
        for (int i = 0; i < new_height; i++) { // 新图像有 new_height 行，对应原 width
            for (int j = 0; j < new_width; j++) { // 新图像有 new_width 列，对应原 height
                new_data[i][j] = img.data[img.height - 1 - j][i];
            }
        }
    } else if (degree == 180) {
        // 顺时针180度：new_data[i][j] = img.data[img.height-1-i][img.width-1-j]
        for (int i = 0; i < new_height; i++) {
            for (int j = 0; j < new_width; j++) {
                new_data[i][j] = img.data[img.height - 1 - i][img.width - 1 - j];
            }
        }
    } else if (degree == 270) {
        // 顺时针270度：new_data[i][j] = img.data[j][img.width-1-i]
        for (int i = 0; i < new_height; i++) {
            for (int j = 0; j < new_width; j++) {
                new_data[i][j] = img.data[j][img.width - 1 - i];
            }
        }
    }
    
    // 输出旋转后的宽高
    cout << new_width << " " << new_height << endl;
    // 输出旋转后的图像数据
    for (int i = 0; i < new_height; i++) {
        for (int j = 0; j < new_width; j++) {
            cout << new_data[i][j];
            if (j < new_width - 1) cout << " ";
        }
        cout << endl;
    }
    
    return 0;
}