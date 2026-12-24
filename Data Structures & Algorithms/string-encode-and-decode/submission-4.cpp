class Solution {
public:

    std::string encode(std::vector<std::string>& strs) {
        std::string code;

        for (auto str : strs) {
            code += std::to_string(str.length()) + "#" + str;
        }

        return code;
    }

    std::vector<std::string> decode(std::string s) {
        std::vector<std::string> result;
        size_t i = 0;

        while (i < s.length()) {
            size_t delimterPos = s.find('#', i);
            int length = std::stoi(s.substr(i, delimterPos - i));

            std::string str = s.substr(delimterPos + 1, length);
            result.push_back(str);

            i = delimterPos + 1 + length;
        }
        return result;
    }
};
