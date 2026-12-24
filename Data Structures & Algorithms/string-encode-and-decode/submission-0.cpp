class Solution {
public:

    std::string encode(std::vector<std::string>& strs) {
        std::string code;

        for (auto str : strs) {
            code += std::to_string(str.length()) + "#";
        }

        code += "*#*#";

        for (auto str : strs) {
            code += str;
        }

        return code;
    }

    std::vector<std::string> decode(std::string s) {
        std::string endPattern = "*#*#";
        size_t endPos = s.find(endPattern);

        std::stringstream ss(s.substr(0, endPos));
        std::string lengthString;
        std::vector<int> length;

        while (std::getline(ss, lengthString, '#')) {
            length.push_back(std::stoi(lengthString));
        }

        std::string text = s.substr(endPos + 4);

        std::vector<std::string> result(length.size());

        for (size_t i = 0; i < result.size(); ++i) {
            result[i] = text.substr(0, length[i]);
            text = text.substr(length[i]);
        }

        return result;
    }
};