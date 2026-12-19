// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         int n = nums.size();
//         reverse(nums.begin(), nums.end());
//         reverse(nums.begin(), nums.begin()+(k%n));
//         reverse(nums.begin()+(k%n), nums.end());
//     }
// };
//revise
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k=k%n;
        reverse(nums.begin(),nums.begin()+((n-k)));
        reverse(nums.begin()+((n-k)),nums.end());
        reverse(nums.begin(),nums.end());
    }
};