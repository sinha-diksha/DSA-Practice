class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size();
        int positive=-1;
        for(int i=0; i<n; i++){
            if(nums[i]>0){
                positive=nums[i];
                break;
            }
        }
        if(positive==-1){
            return 1;
        }
        for(int i=0; i<n; i++){
            if(nums[i]<=0) nums[i]=positive;
        }
        for(int i=0; i<n; i++){
            if(abs(nums[i])>n) continue;
            cout<<nums[i]<<endl;
            int val=abs(nums[i])-1;
            // cout<<val<<endl;
            if(nums[val]>0){
                nums[val]=-1 * nums[val];
            }
        }

        for(int i=0; i<n; i++){
            if(nums[i]>0){
                return i+1;
            }
        }

        return n+1;
    }
};