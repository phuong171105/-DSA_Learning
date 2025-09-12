/*
Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.
You must write an algorithm with O(log n) runtime complexity.

Example 1:
Input: nums = [1,3,5,6], target = 5
Output: 2

Example 2:
Input: nums = [1,3,5,6], target = 2
Output: 1

Example 3:
Input: nums = [1,3,5,6], target = 7
Output: 4

Constraints:
1 <= nums.length <= 104
-104 <= nums[i] <= 104
nums contains distinct values sorted in ascending order.
-104 <= target <= 104
*/

//Cách 1: nhưng không đúng yêu cầu là O(logN)

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int temp = 0;
        for (int i=0; i<nums.size(); i++) {
            if (nums[i] == target) {
                return i;
            }
            if (nums[i] < target) {
                temp = i+1;
            } else {break;}
        }
        return temp;
    }
};

//Cách 2: Sử dụng binary search
// class Solution {
// public:
//     int searchInsert(vector<int>& nums, int target) {
//         int l = 0, r = (int)nums.size();           // [l, r)
//         while (l < r) {
//             int mid = l + (r - l) / 2;             // tránh overflow
//             if (/* TODO: so sánh nums[mid] với target */) {
//                 /* TODO: cập nhật l khi target ở bên phải mid */
//             } else {
//                 /* TODO: cập nhật r khi target ở bên trái hoặc ngay tại mid */
//             }
//         }
//         return l;                                   // lower_bound index
//     }
// };
