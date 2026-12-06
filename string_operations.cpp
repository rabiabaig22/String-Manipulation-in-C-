#include <iostream>
#include <algorithm>
#include <map>
#include <cctype>
using namespace std;

int main() {
    string s = "level";
    cout << "String: " << s << "\nLength: " << s.length() << '\n';

    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    cout << "Reversed: " << reversed << '\n';
    cout << "Palindrome: " << (s == reversed ? "Yes" : "No") << '\n';

    map<char, int> frequency;
    for (char c : s) ++frequency[c];
    cout << "Character frequencies:\n";
    for (auto [ch, count] : frequency) cout << ch << ": " << count << '\n';

    string first = "listen", second = "silent";
    sort(first.begin(), first.end());
    sort(second.begin(), second.end());
    cout << "Anagrams: " << (first == second ? "Yes" : "No") << '\n';
}
