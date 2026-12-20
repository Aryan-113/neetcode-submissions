class Solution {
public:
    bool isAnagram(string s, string t) {
       if(s.size()!=t.size())
        return false;
    
    vector<int> cr(26,0);

    for(int i=0;i<s.size();i++){
        // cout<<s[i]<<endl;
        cr[s[i]-'a']++;
    }

    // for(auto val:cr){
    //     cout<<val<<" ";
    // }
    cout<<endl;
    for(int j=0;j<t.size();j++){
        cr[t[j]-'a']--;
    }
    // for(auto val:cr){
    //     cout<<val<<" ";
    // }
    
    for(int count:cr){
        if(count!=0)
            return false;
        }
        return true;
    }

};
