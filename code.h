#pragma once
#include <string>
#include <vector>

struct Summary {
    int length;
    bool startsWithHttp;
    int levenshteinDistance;
};

// Function declarations
std::string canonicalizeURL(std::string& str);
Summary summarizeString(const std::string& str);
std::string reverseAndUniqueEachWord(const std::string& sentence);
std::string extractAndConcatQueryParams(const std::string& url);
int redactSensitiveInfo(std::string& paragraph, const std::vector<std::string>& sensitiveWords);
std::string findMostRepeatedWord(std::string& paragraph);
std::string summarizeText(const std::string& paragraph);
std::string enhanceToPalindrome(const std::string& str);
std::string extractHashtags(const std::string& post);
std::string buildVocabulary(const std::string& text);
std::string scrambleSentence(const std::string& sentence);
std::vector<std::string> extractCppComments(const std::string& code);
std::string buildSemanticURL(std::string& title);

