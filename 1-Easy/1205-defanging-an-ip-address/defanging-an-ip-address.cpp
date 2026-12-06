class Solution {
public:
    string defangIPaddr(string address) {
        int size = address.length();
        string result;
        for (int i = 0; i < size; i++){
            if (address[i] == '.'){ // single quotes for a char literal
                result += "[.]";
            } else {
                result += address[i];
            }
        }
        return result;
        }
        
    
};