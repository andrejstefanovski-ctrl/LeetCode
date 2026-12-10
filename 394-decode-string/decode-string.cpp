class Solution {
public:
    string decodeString(string s, int num=0, int i=0, bool inBracket=false, string seq="") {
        if (i == s.size()) {
            return seq;
        }
        if (s[i] == ']') {
            return seq;
        }
        if (s[i] == '[') {
            string inner = decodeString(s, 0, i+1, true, "");
            string rep = "";
            for (int k = 0; k < num; k++) {
                rep += inner;
            }
            int balance = 1, next_i = i + 1;
            while (balance > 0) {
                if (s[next_i] == '[') balance++;
                else if (s[next_i] == ']') balance--;
                next_i++;
            }
            return decodeString(s, 0, next_i, inBracket, seq + rep);
        }
        if (isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            return decodeString(s, num, i + 1, inBracket, seq);
        }
        return decodeString(s, 0, i + 1, inBracket, seq + s[i]);
    }
};