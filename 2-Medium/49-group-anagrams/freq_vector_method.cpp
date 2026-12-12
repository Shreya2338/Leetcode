// More optimized than sorting 
// Time: O(nk), no sorting needed
// Space: O(nk) , storing the grouped string in the map w their keys
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        vector<vector<string>> answer;

        for(int i = 0 ; i < strs.size(); i++){
            vector<int> freq(26, 0);
            for(char ch : strs[i]){
                freq[ch - 'a']++;
            }
            string key = "";
            for(int num : freq){
                key += to_string(num) + "#";
            }
            map[key].push_back(strs[i]);
        }

        for(auto pair : map){
            answer.push_back(pair.second);
        }
        return answer;
    }
};
