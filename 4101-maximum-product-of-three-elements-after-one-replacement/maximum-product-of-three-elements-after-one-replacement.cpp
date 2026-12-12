class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int m=nums.size();
        long long max1=INT_MIN;
        long long max2=INT_MIN;
        for(int i=0;i<m;i++){
            long long temp=abs((long long)nums[i]);
            if(temp>=max1){
                max2=max1;
                max1=temp;
            }
            else if(temp>max2)max2=temp;


        }
        long long ans=max1*max2*100000;
        return ans;
        
    }
};