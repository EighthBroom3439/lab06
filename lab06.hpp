//
// Created by internet on 17.11.2025.
//

#ifndef LAB05_LAB06_HPP
#define LAB05_LAB06_HPP
#include <list>

std::vector<int>::iterator Find(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);
std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el);
int wordsCounter(const std::string& str);
std::map<std::string, int> wordsMapCounter(const std::string &);
std::vector<std::string> uniqueWords(const std::string &);
int diffWordsCounter(const std::string&);
void reverseNum(std::list<int>&);
void plusesDeleter(std::vector<int>&);
void Sort(std::list<int> &);
#endif //LAB05_LAB06_HPP