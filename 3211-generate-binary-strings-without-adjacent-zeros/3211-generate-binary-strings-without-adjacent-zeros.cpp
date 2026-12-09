class Solution {
public:
    vector<string> validStrings(int n) {
        vector<string> ans;
        for(int i=0;i<(1<<n);i++){
            string s=bitset<18>(i).to_string().substr(18-n);
            if(s.find("00")==string::npos)
                ans.push_back(s);
        }
        return ans;
    }
};