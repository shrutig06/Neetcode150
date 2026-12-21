class Solution {
public:
    int compress(vector<char>& chars) {
        int read = 0, write = 0;

        while (read < chars.size()) {
            char ch = chars[read];
            int cnt = 0;
            while (read < chars.size() && chars[read] == ch) {
                cnt++;
                read++;
            }
            chars[write++] = ch;
            if (cnt > 1) {
                string s = to_string(cnt);
                for (char c : s) {
                    chars[write++] = c;
                }
            }
        }
        return write;
    }
};