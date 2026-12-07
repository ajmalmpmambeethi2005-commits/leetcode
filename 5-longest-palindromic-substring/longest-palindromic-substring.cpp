class Solution {
public:
    string longestPalindrome(string s) {
        string result = "";

        for (int i = 0; i < s.length(); i++) {

            // Odd length
            int left = i, right = i;

            while (left >= 0 && right < s.length() &&
                   s[left] == s[right]) {

                if (right - left + 1 > result.length()) {
                    result = s.substr(left, right - left + 1);
                }

                left--;
                right++;
            }

            // Even length
            left = i;
            right = i + 1;

            while (left >= 0 && right < s.length() &&
                   s[left] == s[right]) {

                if (right - left + 1 > result.length()) {
                    result = s.substr(left, right - left + 1);
                }

                left--;
                right++;
            }
        }

        return result;
    }
};