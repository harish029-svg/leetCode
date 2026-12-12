// class Solution {
// public:
//     vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
//         int n1 = nums.size();
//         int n2= operations.size();


//         for(int i=0; i<n2; i++){
//             for(int j=0; j<n1; j++){
//                 if(nums[j]== operations[i][0]){
//                     nums[j]=operations[i][1];
//                     break;
//                 }
//             }
//         } 

//         return nums;
//     }
// };





class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {

            int oldVal = operations[i][0];
            int newVal = operations[i][1];

            int idx = mp[oldVal];

            nums[idx] = newVal;

            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};
