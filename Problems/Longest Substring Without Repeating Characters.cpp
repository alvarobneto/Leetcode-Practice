#include <string>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        string p = "";
        int count = 0;
        int aux = 0;
        
        for (int i = 0; i < s.length(); i++) {
            int pos = p.find(s[i]);
            
            if (pos != string::npos) {
                p = p.substr(pos + 1);
            }
            
            p += s[i];
            count = p.length();
            
            if (count > aux) {
                aux = count;
            }
        }
        
        return aux;
    }
};
