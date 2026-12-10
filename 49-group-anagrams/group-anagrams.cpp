// Time: O(n klogk), n = num of string , k = max len of a string
// Space: O(nk) , storing the grouped string in the map

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        vector<vector<string>> answer;

        for(int i = 0 ; i < strs.size(); i++){
            string sortedword = strs[i]; // create a copy of it
            sort(sortedword.begin(), sortedword.end());
            map[sortedword].push_back(strs[i]);
        }
        for(auto pair : map){
            answer.push_back(pair.second);
        }
        return answer;
    }
};
