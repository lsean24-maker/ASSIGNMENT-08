#include "code.h"
#include "StringManipulationLibrary.h"
#include <map>
#include <algorithm>
#include <random>
#include <cctype>

using namespace std;

// 1. URL Canonicalizer
string canonicalizeURL(string& str) {
    trim(str);
    str = toLowerCase(str);
    urlEncode(str);
    return str;
}

// 2. String Summary
Summary summarizeString(const string& str) {
    Summary s;
    s.length = static_cast<int>(str.size());
    s.startsWithHttp = startsWith(str, "http");
    s.levenshteinDistance = levenshteinDistance(str, "example");
    return s;
}

// 3. Reverse Each Word
string reverseAndUniqueEachWord(const string& sentence) {
    vector<string> words = split(sentence, ' ');
    for (auto& w : words) {
        removeDuplicates(&w);
        reverse(&w);
    }
    return join(words, " ");
}

// 4. Query Parameter Extractor
string extractAndConcatQueryParams(const string& url) {
    vector<string> parts = split(url, '?');
    if (parts.size() < 2) return "";
    vector<string> params = split(parts[1], '&');
    string result = "";
    for (auto& p : params) {
        vector<string> kv = split(p, '=');
        if (kv.size() == 2) result += kv[1];
    }
    return result;
}

// 5. Redact Sensitive Information
int redactSensitiveInfo(string& paragraph, const vector<string>& sensitiveWords) {
    vector<string> words = split(paragraph, ' ');
    int redactedCount = 0;
    for (auto& w : words) {
        for (auto& s : sensitiveWords) {
            if (toLowerCase(w) == toLowerCase(s)) {
                w = "REDACTED";
                redactedCount++;
                break;
            }
        }
    }
    paragraph = join(words, " ");
    return redactedCount;
}

// 6. Repeated Word Finder
string findMostRepeatedWord(string& paragraph) {
    vector<string> words = split(toLowerCase(paragraph), ' ');
    string mostRepeated = "";
    int maxCount = 0;
    for (size_t i = 0; i < words.size(); ++i) {
        int count = 0;
        for (size_t j = 0; j < words.size(); ++j)
            if (words[i] == words[j]) count++;
        if (count > maxCount) {
            maxCount = count;
            mostRepeated = words[i];
        }
    }
    return mostRepeated;
}

// 7. Text Summarizer
string summarizeText(const string& paragraph) {
    vector<string> sentences = split(paragraph, '.');
    if (sentences.empty()) return "";

    string first = sentences.front();
    string last = sentences.back();

    string mostVowelSentence = "";
    int maxVowels = -1;
    for (auto s : sentences) {
        int v = countVowels(s);
        if (v > maxVowels) {
            maxVowels = v;
            mostVowelSentence = s;
        }
    }

    vector<string> summaryParts = {first, mostVowelSentence, last};
    return join(summaryParts, ". ");
}

// 8. Palindrome Enhancer
string enhanceToPalindrome(const string& str) {
    string temp = toLowerCase(str);
    if (isPalindrome(temp))
        return toTitleCase(temp);

    string rev = temp;
    reverse(&rev);
    string result = temp;

    // append minimal characters to make palindrome
    for (size_t i = 0; i < temp.size(); ++i) {
        string suffix = temp.substr(0, i);
        string revSuffix = suffix;
        reverse(&revSuffix);
        if (isPalindrome(temp + revSuffix)) {
            result = temp + revSuffix;
            break;
        }
    }

    return toTitleCase(result);
}

// 9. Hashtag Extractor
string extractHashtags(const string& post) {
    vector<string> words = split(post, ' ');
    vector<string> hashtags;
    for (auto& w : words) {
        if (!w.empty() && w[0] == '#')
            hashtags.push_back(w);
    }
    return join(hashtags, ",");
}

// 10. Vocabulary Builder
string buildVocabulary(const string& text) {
    vector<string> words = split(toLowerCase(text), ' ');
    sort(words.begin(), words.end());
    words.erase(unique(words.begin(), words.end()), words.end());
    return join(words, ",");
}

// 11. Sentence Scrambler
string scrambleSentence(const string& sentence) {
    vector<string> words = split(sentence, ' ');
    random_device rd;
    mt19937 g(rd());
    for (auto& w : words) {
        if (w.size() > 2)
            shuffle(w.begin() + 1, w.end() - 1, g);
    }
    return join(words, " ");
}

// 12. Code Comment Extractor
vector<string> extractCppComments(const string& code) {
    vector<string> comments;
    size_t pos = 0;
    while ((pos = code.find("//", pos)) != string::npos) {
        size_t end = code.find('\n', pos);
        comments.push_back(code.substr(pos, end - pos));
        pos = end;
    }
    pos = 0;
    while ((pos = code.find("/*", pos)) != string::npos) {
        size_t end = code.find("*/", pos);
        comments.push_back(code.substr(pos, end + 2 - pos));
        pos = end + 2;
    }
    return comments;
}

// 13. Semantic URL Builder
string buildSemanticURL(string& title) {
    title = toLowerCase(title);
    replaceAll(&title, " ", "-");
    urlEncode(title);
    return title;
}



