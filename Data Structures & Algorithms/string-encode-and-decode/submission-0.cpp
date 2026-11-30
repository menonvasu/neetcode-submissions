class Solution {
public:

    string encode(const vector<string>& strs) {
        string EncodedS;
        for (const string& str : strs)
        {
            // convert to string with length and delimiter
            EncodedS += to_string(str.length()) + '#' + str;
        }
        return EncodedS;
    }

    vector<string> decode(const string& s) {
        vector<string> decodedS;

        size_t start = 0;
        size_t end = s.find('#');
        
        while (end != string::npos)
        {
            int length = stoi(s.substr(start, end - start)); // reads length of string
            decodedS.push_back(s.substr(end + 1, length)); // read string 
            start = end + 1 + length;
            end = s.find('#', start);
        }

        return decodedS;
    }
};
