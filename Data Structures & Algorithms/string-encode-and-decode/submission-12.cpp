class Solution {
public:

    string encode(vector<string>& strs) {
        string result;
        for (auto str : strs) {
            result.append(to_string(str.size()));
            result.push_back('#');
            result.append(str);
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;

        size_t i = 0;
        while (i < s.size()) {
            int j = i;

            while (s[j] != '#') {
                ++j;
            }

            int size = stoi(s.substr(i, j - i));

            i = j + 1;
            j = i + size;

            result.push_back(s.substr(i, size));

            i = j;
        }
        return result;
    }
};
