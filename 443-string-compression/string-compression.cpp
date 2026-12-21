class Solution {
public:
    int compress(vector<char>& chars) {
        if (chars.size() == 1)
            return 1;
        int cnt = 1, idx = 0;
        int i = 1;
        char last = chars[0];
        while (i < chars.size()) {
            if (chars[i] != last) {
                chars[idx++] = last;
                if (cnt > 1) {
                    string s = to_string(cnt);
                    for (char ch : s)
                        chars[idx++] = ch;
                }
                cnt = 1;
                last = chars[i];
            } else {
                cnt++;
            }
            i++;
        }
        chars[idx++] = last;
        if (cnt > 1) {
            string s = to_string(cnt);
            for (char ch : s)
                chars[idx++] = ch;
        }

        return idx;
    }
};