class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";

        std::array<int, 128> count{};
        int active = 0;

      
        for (char c : t) {
            if (count[c] == 0) active++;
            count[c]++;
        }

        int a = 0;
        int b = 0;
        int min_len = INT_MAX;
        int best_start = 0;

      
        while (b < s.size()) {
            char right_char = s[b];
            count[right_char]--;
            if (count[right_char] == 0) {
                active--;
            }
            b++;

        
            while (active == 0) {
                if (b - a < min_len) {
                    min_len = b - a;
                    best_start = a;
                }

                char left_char = s[a];
                count[left_char]++;
                if (count[left_char] > 0) {
                    active++; 
                }
                a++;
            }
        }

        return min_len == INT_MAX ? "" : s.substr(best_start, min_len);
    }
};