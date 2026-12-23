// week15-1.cpp 學習計畫 Basic 基礎第3題
// LeetCode 1502. Can Make Arithmetic Progression From Sequence
class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end()); // 把陣列小到大排好
        int d = arr[1] - arr[0]; // 公差
        for (int i = 2; i < arr.size(); i++) {
            if (arr[i] - arr[i-1] != d) {
                return false; // 如果兩兩差距不相同，就不是等差數列
            }
        }
        return true; // 全部檢查完都相同，成功
    }
};
