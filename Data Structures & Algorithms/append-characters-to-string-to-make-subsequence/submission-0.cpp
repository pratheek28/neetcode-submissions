class Solution {
public:
    int appendCharacters(string s, string t) {
        int i = 0, j = 0, res = t.size();

        while (i < s.size() && j < t.size()) {
            while (i < s.size() && s[i] != t[j]) {
                i++;
            }

            if (i >= s.size()) break;

            res--;
            j++;
            i++;
        }

        return res;
    }
};