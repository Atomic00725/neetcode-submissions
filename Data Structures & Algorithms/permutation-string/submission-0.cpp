class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.length(), n2 = s2.length();
        if (n1 > n2) return false;
        
        int s1Count[26] = {0}, windowCount[26] = {0};
        for (int i = 0; i < n1; i++) {
            s1Count[s1[i] - 'a']++;
            windowCount[s2[i] - 'a']++;
        }
        
        int matches = 0;
        for (int i = 0; i < 26; i++) {
            if (s1Count[i] == windowCount[i]) matches++;
        }
        
        int left = 0;
        for (int right = n1; right < n2; right++) {
            if (matches == 26) return true;
            
            // 1. Add incoming right character
            int idxR = s2[right] - 'a';
            windowCount[idxR]++;
            if (windowCount[idxR] == s1Count[idxR]) {
                matches++;
            } else if (windowCount[idxR] == s1Count[idxR] + 1) {
                matches--;
            }
            
            // 2. Remove outgoing left character
            int idxL = s2[left] - 'a';
            windowCount[idxL]--;
            if (windowCount[idxL] == s1Count[idxL]) {
                matches++;
            } else if (windowCount[idxL] == s1Count[idxL] - 1) {
                matches--;
            }
            left++;
        }
        
        return matches == 26;
    }
};


