class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> s1, t1;
        for(auto a: s)
        {
            s1[a]++;
        }
        for(auto b: t)
        {
            t1[b]++;
        }
        if(s1 == t1) return true;
        return false;
    }
};
