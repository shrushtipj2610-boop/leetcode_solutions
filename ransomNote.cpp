
/*class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        for (int i = 0; i < ransomNote.size(); i++)
        {
            bool found = false;

            for (int j = 0; j < magazine.size(); j++)
            {
                if (ransomNote[i] == magazine[j])
                {
                    found = true;
                    magazine[j] = '#';  // Mark as used
                    break;
                }
            }

            if (found == false)
            {
                return false;
            }
        }

        return true;
    }
}; this is O(m*n) which is not a good approach for large input not time efficient.*/
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        int freq[26] = {0};

        // Count characters in magazine
        for(int i = 0; i < magazine.size(); i++)
        {
            freq[magazine[i] - 'a']++;
        }

        // Check characters in ransomNote
        for(int i = 0; i < ransomNote.size(); i++)
        {
            freq[ransomNote[i] - 'a']--;

            if(freq[ransomNote[i] - 'a'] < 0)
            {
                return false;
            }
        }

        return true;
    }
};
