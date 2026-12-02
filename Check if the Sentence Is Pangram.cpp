class Solution {
public:
    bool checkIfPangram(string sentence) {
        if(sentence.length() < 26) return false;

        unordered_map<char, int>freq;
        for(char ch : sentence){
            if(ch >= 65 && ch <= 90){
                freq[ch + 32]++;
            }
            else if(ch >= 97 && ch <= 122){
                freq[ch]++;
            }
        }
        return freq.size() == 26;
    }
};

// OR : 
#include <cctype>
#include <iostream>
#include <string>
#include <unordered_map>

bool checkIfPangram(std::string sentence) {
    // Quick exit: needs at least 26 characters
    if (sentence.length() < 26) {
        return false;
    }

    std::unordered_map<char, int> freq;

    for (char ch : sentence) {
        if (std::isalpha(ch)) {
            freq[std::tolower(ch)]++;
        }
    }

    // All 26 English letters must be present
    return freq.size() == 26;
}

int main() {
    std::cout << std::boolalpha;
    std::cout << checkIfPangram("thequickbrownfoxjumpsoverthelazydog") << "\n"; // true
    std::cout << checkIfPangram("leetcode") << "\n";                            // false
    return 0;
}
