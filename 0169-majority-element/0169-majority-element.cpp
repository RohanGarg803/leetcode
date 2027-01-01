class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //brute force this will give time imit exceeded
        // int n=nums.size();
        // long long ans;
        // for(int i=0;i<n;i++){
        //     int count=0;
        //     for(int j=i;j<n;j++){
        //         if(nums[j]==nums[i]){
        //             count++;
        //             if(count>n/2){
        //                 ans=nums[j];
        //                 break;
        //             }
        //         }
        //     }
        // }
        // return ans;

        //hashing 

        unordered_map<int,int>mpp;
        int n=nums.size();
        int ans;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        
        }
        for(auto it:mpp){
            if(it.second > n/2){
                ans=it.first;
            }
        }
        return ans;
    }
};