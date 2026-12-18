class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>stt;

        for(int val:nums){
            if(stt.count(val)){
                return true;
            }

            stt.insert(val);
        }
        return false;
    }
};