class Solution {
public:
    bool canJump(vector<int>& nums) {

        int maxInd=0;
        if(nums.size()==1) return true;
        for(int i =0;i<nums.size();i++)
        {
            int curr = nums[i]+i;
             if(curr > maxInd)
            {
                maxInd=curr;
            }
              if(maxInd>=nums.size()-1) return true;
          
           
              if(nums[i]==0 && curr== maxInd) return false;
          
           

            
            
        }

        return false;
        
    }
};