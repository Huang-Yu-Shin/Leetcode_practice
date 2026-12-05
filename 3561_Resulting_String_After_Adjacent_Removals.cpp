class Solution {
public:
    bool isAdjacent(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }
    string resultingString(string s) {
        string result = "";
        int num= s.size();
        for (int i =0; i<num; i++) {
            result.push_back(s[i]); //string可以用push back推進去char

            while (result.size() >= 2 &&
                   isAdjacent(result[result.size() - 2],
                              result[result.size() - 1])) {

                result.pop_back();
                result.pop_back();
            }
        }
        return result;
    }
};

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