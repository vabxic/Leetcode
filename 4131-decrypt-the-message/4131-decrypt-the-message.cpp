class Solution {
public:
    string decrypt(string str, int cipher_key) {
        for (auto& ch : str) {
            int shift = cipher_key % 26;

            ch = 'a' + (ch - 'a' - shift + 26) % 26;
        }
        return str;
    }

    string decryptMessage(string s) {
        string word;
        stringstream ss(s);
        string result;

        while (ss >> word) {
            int key = 0;
            string val = "";

            for (int i = 0; i < word.size(); i++) {
                if (word[i] == '#') {
                    key = stoi(word.substr(i + 1));
                    break;
                }
                val += word[i];
            }

            result += decrypt(val, key);
            result += " ";
        }

        if (!result.empty())
            result.pop_back();

        return result;
    }
};