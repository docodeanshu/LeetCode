class Solution {
public:
    string defangIPaddr(string address) {
        string result;
        // Pre-allocate memory to avoid reallocations (3 extra chars for the 3 dots)
        result.reserve(address.size() + 6);
        
        for (char c : address) {
            if (c == '.') {
                result += "[.]";
            } else {
                result += c;
            }
        }
        
        return result;
    }
};