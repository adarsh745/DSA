class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<int> ans;
        int l=0 , r= nums.size()-1;

        while(l<=r)
        {
            int sum = nums[l] + nums[r];
            // cout<<"ans:"<<" "<<sum<<" "<<" l:"<< l <<"r"<<r<<endl;
            if(sum == target)
            {
                ans ={l+1,r+1};
               break;
            }

            if(sum >= target) r--;
            else l++;
        }

        return ans;
        
    }
};