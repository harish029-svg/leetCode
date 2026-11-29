// class Solution {
// public:
//     long long maxArrayValue(vector<int>& nums) {
//         int n = nums.size();
//         int low = n-1;
//         vector<long long> arr(nums.begin(), nums.end());
//         while(low > 0){
//             if(arr[low-1]<= arr[low]){
//                 arr[low] = (long long)arr[low-1] + arr[low];
//                 arr.erase(arr.begin() + low-1);
// //                 // ansarr.push_back(nums[i+1]);
//                 low--;
//             }
//             else{
//                  low--;
//             }
//         }

//         long long ans = *max_element(arr.begin(), arr.end());

//         return ans;
//     }
// };





class Solution {
public:
    long long maxArrayValue(vector<int>& nums) {
        int n = nums.size();

        long long sum = nums[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= sum) {
                sum += nums[i];
            } 
            else {
                sum = nums[i];
            }
        }

        return sum;
    }
};
