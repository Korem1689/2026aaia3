// week14-3.cpp 學習計畫 Math 第4題
// LeetCode 976. Largest Perimeter Triangle
// 用 nums 湊出「周長」最長的三角形
// 技巧：大到小，慢慢檢查，是三角，就成功，有周長
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int N = nums.size();
        for (int i=N-1; i>=2; i--){
            if (nums[i] < nums[i-1] + nums[i-2]){
                return nums[i] + nums[i-1] + nums[i-2];
            }
        }
        return 0;
    }
};
