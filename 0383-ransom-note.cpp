class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
      
        int m = ransomNote.length();
        int n = magazine.length();

        if (m > n)
            return false;

        sort(ransomNote.begin(), ransomNote.end());
        sort(magazine.begin(), magazine.end());

        int i = 0, j = 0;
        while (i < m && j < n)
        {
            if (ransomNote[i] == magazine[j])
            {
                i++;
                j++;
            }
            else
                j++;
        }

        return i == m;
    }
};
