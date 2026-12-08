// Time:  O(n × m)
// aux. space: O(1)

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string result = "";

        if(strs.empty()) return result;

        for(int i = 0; i < strs[0].length() ; i++){
            for(int j = 0; j < strs.size(); j++){
                if(i >= strs[j].length() || strs[0][i] != strs[j][i]){
                    return result;
                }
            }
            result += strs[0][i];
        }
        return result;
    }
};