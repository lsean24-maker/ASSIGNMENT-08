#include <iostream>
#include "code.h"

using namespace std;

int main() {
    string url = "  HTTPS://Example.com/Path Here ";
    cout << "1. canonicalizeURL: " << canonicalizeURL(url) << endl;

    Summary s = summarizeString("https://example.com");
    cout << "2. summarizeString: " << s.length << " " << boolalpha << s.startsWithHttp 
         << " " << s.levenshteinDistance << endl;

    cout << "3. reverseAndUniqueEachWord: " << reverseAndUniqueEachWord("hello world hello") << endl;
    cout << "4. extractAndConcatQueryParams: " 
         << extractAndConcatQueryParams("site.com?a=1&b=2&c=3") << endl;

    string paragraph = "the password is secret";
    vector<string> sens = {"secret"};
    cout << "5. redactSensitiveInfo count: " << redactSensitiveInfo(paragraph, sens) 
         << " | " << paragraph << endl;

    string para2 = "cat dog cat bird cat";
    cout << "6. findMostRepeatedWord: " << findMostRepeatedWord(para2) << endl;

    string text = "This is first. This is vowel heavy sentence. This is last.";
    cout << "7. summarizeText: " << summarizeText(text) << endl;

    cout << "8. enhanceToPalindrome: " << enhanceToPalindrome("race") << endl;
    cout << "9. extractHashtags: " << extractHashtags(\"#AI #Tech #VT\") << endl;
    cout << "10. buildVocabulary: " << buildVocabulary(\"dog apple dog cat\") << endl;
    cout << "11. scrambleSentence: " << scrambleSentence(\"Virginia Tech Hokies\") << endl;

    vector<string> comments = extractCppComments(\"// comment\\nint x; /* block */\");
    cout << \"12. extractCppComments: \";
    for (auto& c : comments) cout << c << \" \";
    cout << endl;

    string title = \"ECE 2514 Fundamentals of Engineering\";
    cout << \"13. buildSemanticURL: \" << buildSemanticURL(title) << endl;
}
