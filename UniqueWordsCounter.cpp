#include <string>
#include <vector>

int diffWordsCounter(const std::string& str) {
    std::vector<std::string> itogi;
    std::string strsmall = str;
    for (char &c : strsmall) {
        c = std::tolower(c);
    }
    std::string::const_iterator it = strsmall.begin();
    std::string slovo;
    for (it; it != strsmall.end();it++) {
        if (*it != ' ' and *it != ',' and *it != '.') {
            slovo += *it;
        }
        else {
            if (!slovo.empty()) {
                if (std::find(itogi.begin(), itogi.end(), slovo) == itogi.end()) {
                    itogi.push_back(slovo);
                }
            }
            slovo.clear();
        }
    }
    if (!slovo.empty()) {
        if (std::find(itogi.begin(), itogi.end(), slovo) == itogi.end()) {
            itogi.push_back(slovo);
        }
    }



    int rez = itogi.size();
    return rez;
}