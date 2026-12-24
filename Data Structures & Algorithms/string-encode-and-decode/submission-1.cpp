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
        std::string text = s;
        std::vector<std::string> result;

        while (!text.empty()) {
            const size_t length = std::stoi(text.substr(0, text.find("#")));
            text = text.substr(text.substr(0, text.find("#") + 1).length());
            result.push_back(text.substr(0, length));
            text = text.substr(length);
        }

        return result;
    }
};