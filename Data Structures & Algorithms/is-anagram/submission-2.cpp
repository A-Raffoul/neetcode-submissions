class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        /* fast way to compare element. and verify is elements exist */

        /* trivial, add char in string and sort them (we have duplicate chars) -> O(NlogN)*/
        
        /* removing elements into string.  */
        /* hash map with count for each char */

        unordered_map<char, int> dict;

        // for(int i = 0; i < s.length(); i++){
        //     auto it = dict.find(s[i]);
        //     if (it != dict.end()){
        //         it->second++;
        //     } else {
        //         dict.insert({s[i], 1});
        //     }
        // }

        // for (int j = 0; j < t.length(); j++){
        //     auto it = dict.find(t[j]);
        //     if (it == dict.end()) return false;  // not char -> not anagram return immediately.

        //     if (--it->second == 0){
        //         dict.erase(it);
        //     }
        // }

        for (char c : s){
            dict[c]++;
        }

        for (char c: t){
            if (--dict[c] < 0){
                return false;
            }
        }
        return true;
    }
};
