class Solution {
public:
    string resultingString(string s) {
        int writeIndex = 0;
        for (int readIndex = 0; readIndex < (int)s.size(); readIndex++) {
            char current = s[readIndex];
            if (writeIndex > 0 && areConsecutive(s[writeIndex - 1], current)) {
                writeIndex--;
            } else {
                s[writeIndex] = current;
                writeIndex++;
            }
        }
        return s.substr(0, writeIndex);
    }

private:
    bool areConsecutive(char first, char second) {
        int difference = abs(first - second);
        return difference == 1 || difference == 25;
    }
};