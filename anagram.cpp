class Solution {
public:
    bool isAnagram(string s, string t) {

        int count1 = s.size();
        int count2 = t.size();

        if (count1 != count2) {
            return false;
        }

        for (int i = 0; i < s.size(); i++) {

            int countS = 0;
            int countT = 0;

            for (int j = 0; j < t.size(); j++) {

                if (s[i] == s[j])
                    countS++;

                if (s[i] == t[j])
                    countT++;
            }

            if (countS != countT) {
                return false;
            }
        }

        return true;
    }
};
/* class Solution {
public:
    bool isAnagram(string s, string t) {

        // Step 1: Check string lengths
        if (s.size() != t.size()) {
            return false;
        }

        // Step 2: Create frequency array
        int freq[26] = {0};

        // Step 3: Increase frequency for s
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        // Step 4: Decrease frequency for t
        for (int i = 0; i < t.size(); i++) {
            freq[t[i] - 'a']--;
        }

        // Step 5: Check frequencies
        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                return false;
            }
        }

        return true;
    }
};*/.