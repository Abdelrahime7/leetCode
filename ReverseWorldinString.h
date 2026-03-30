#pragma once
#include <string>

using namespace std;

class ReverseWorldinString
{
public:
    void trimSpaces(string& s) {
        int n = s.size();
        int i = 0, j = 0;
        bool space = false;

        while (i < n) {
            if (s[i] != ' ') {
                if (space && j > 0) s[j++] = ' ';
                s[j++] = s[i];
                space = false;
            }
            else {
                space = true;
            }
            i++;
        }
        s.resize(j);
    }
    string reverseWords(string s) {

      
            // Step 1: trim spaces
            trimSpaces(s);

            // Step 2: reverse the whole string
            reverse(s.begin(), s.end());

            // Step 3: reverse each word
            int start = 0;
            for (int end = 0; end <= s.size(); end++) {
                if (end == s.size() || s[end] == ' ') {
                    reverse(s.begin() + start, s.begin() + end);
                    start = end + 1;
                }
            }

            return s;
        }

    
};

