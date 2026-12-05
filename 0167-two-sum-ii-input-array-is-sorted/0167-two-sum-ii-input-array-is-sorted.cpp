// class Solution {
// public:
//     vector<int> twoSum(vector<int>& numbers, int target) {
//         unordered_map<int,int>mpp;
//         int n = numbers.size();
//         for(int i=0;i<n;i++){
//             int m= target-numbers[i];
//             if(mpp.find(m)!=mpp.end())
//                 return {mpp[m]+1,i+1};
//             mpp[numbers[i]]=i;
//         }
//     return {};
        
//     }
// };

//optimal approch as it is sorted so two pointer

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int l=0,r=n-1;
        while(l<r){
            if(numbers[l]+numbers[r]==target)
                return {l+1,r+1};
            else if(numbers[l]+numbers[r]<target)
                l++;
            else
                r--;
        }
        return {};
        
    }
};