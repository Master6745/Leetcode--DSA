
class Solution {
public:
    void subset(int i,vector<int>&nums, vector<int> &temp,vector<vector<int>> &ans,int n){
       
        if(i==n){
            ans.push_back(temp);
           
            return; 
        }
        temp.push_back(nums[i]);
        subset(i+1,nums,temp,ans,n);
        temp.pop_back();
        subset(i+1,nums,temp,ans,n);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> ans;
        vector<int> temp;
        subset(0,nums,temp,ans,n);
        return ans;
        
    }
};