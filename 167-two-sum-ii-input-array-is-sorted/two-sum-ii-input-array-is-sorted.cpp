class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<int> ans;

        map<int,int>mpp;

        for(int i=0;i<nums.size();i++)
        {
            int sum=target - nums[i];
            // cout<<"sum :"<<sum<<endl;
            // cout<<"i value"<<i<<endl; 
            if(mpp.find(sum) !=mpp.end())
            {

             ans={mpp[sum] , i+1};
             cout<<"we find the ans"<<i <<mpp[i];
             break;
            }
            mpp.insert({nums[i],i+1});
            cout<<"map val: "<<mpp[nums[i]]<<endl;
             
        }

        return ans ;

















        // int l=0 , r= nums.size()-1;

        // while(l<=r)
        // {
        //     int sum = nums[l] + nums[r];
        //     if(sum == target)
        //     {
        //         ans ={l+1,r+1};
        //        break;
        //     }

        //     if(sum >= target) r--;
        //     else l++;
        // }

       
        
    }
};