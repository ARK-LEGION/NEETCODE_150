class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        if (nums.size()<=2) return nums;
    
        int n = nums.size();
        int can1 = 0;
        int can2 = 0;
        int cnt1=0, cnt2=0;
        for (int i=0; i<n; i++){
            if (nums[i]==can1) cnt1++;
            else if (nums[i]==can2) cnt2++;
            else if (cnt1==0){
                can1 = nums[i];
                cnt1++;
            }
            else if (cnt2==0){
                can2 = nums[i];
                cnt2++;
                
            }
            else{
                cnt1--, cnt2--;
            }
        }

        cnt1=0, cnt2=0;
        for (int i=0; i<n; i++){
            if (nums[i]==can1) cnt1++;
            else if (nums[i]==can2) cnt2++;
        }
        vector<int> ans;
        if (cnt1>n/3) ans.push_back(can1);
        if (cnt2>n/3) ans.push_back(can2);
        return ans;
    }

};