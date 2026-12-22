class Solution {
public:
    
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> ans;
        unordered_map<int,int> m;

        for (int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }

        int duplicate=0;
        int misMatch=0;

        for (int i=1;i<=nums.size();i++){
            if (m[i]==2){
                duplicate=i;
            }
            else if (m[i]==0){
                misMatch=i;
            }
        }
        
        ans.push_back(duplicate);
        ans.push_back(misMatch);

        return ans;
    }
};