class Solution {
public:

    string encode(vector<string>& strs) {
        string EncodedS;
        for (const string& s : strs)
        {
            EncodedS += to_string(s.length()) + '#' + s;
        }
        return EncodedS;
    }

    vector<string> decode(string s) {
        vector<string> decodedS;
        size_t start = 0;

        while (start < s.size())
        {
            size_t end = s.find('#', start);
            int length = 0;
            from_chars(s.data() + start, s.data() + end, length);

            decodedS.push_back(s.substr(end + 1, length));
            start = end + 1 + length;
        }

        return decodedS;
    }
};
